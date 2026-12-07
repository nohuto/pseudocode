/*
 * XREFs of ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     DxgkDdiCreateVirtualGpu
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@34444@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?EnableIommuForSecureVgpu@ADAPTER_RENDER@@AEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?EnsureVirtualGpuProcess@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_IoMmuIsolationForGPUP__private_ReportDeviceUsage
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::CreateVirtualGpu(
        __int64 *a1,
        int a2,
        _DWORD *a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v7; // r13
  _DWORD *v8; // rdi
  int v9; // esi
  int v11; // r12d
  __int64 *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r15
  _DWORD *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rcx
  struct _EPROCESS *v27; // [rsp+28h] [rbp-81h]
  __int64 v28; // [rsp+30h] [rbp-79h]
  __int64 v29; // [rsp+38h] [rbp-71h]
  __int64 v30; // [rsp+40h] [rbp-69h]
  int v31; // [rsp+78h] [rbp-31h] BYREF
  int v32; // [rsp+7Ch] [rbp-2Dh] BYREF
  int v33; // [rsp+80h] [rbp-29h] BYREF
  int v34; // [rsp+84h] [rbp-25h] BYREF
  int v35; // [rsp+88h] [rbp-21h] BYREF
  int v36; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v37; // [rsp+90h] [rbp-19h] BYREF
  struct DXGPROCESS *v38; // [rsp+98h] [rbp-11h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int16 *v40; // [rsp+A8h] [rbp-1h] BYREF

  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer((__int64)a1, &CreateVirtualGpuStart, (__int64)a3, a1[2], *a3, a4, 0);
  }
  v11 = 0;
  v12 = a1 + 2;
  LODWORD(v16) = ADAPTER_RENDER::EnsureVirtualGpuProcess((ADAPTER_RENDER *)a1);
  if ( (int)v16 >= 0 )
  {
    v17 = *(_DWORD **)(*v12 + 2824);
    if ( (*v17 & 0x200) != 0 && v7 )
    {
      WdLogSingleEntry1(2LL, 1456LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CreateVirtualGpu failed due to blocklist disallowing paravirtualization for a high security scenario",
        1456LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = a3;
      LODWORD(v16) = -1073741823;
      v11 = 1;
      goto LABEL_36;
    }
    if ( g_ForceSecureVirtualMachine )
    {
      v7 = 1;
    }
    if ( v9 == 1 )
    {
      v18 = a1[234];
    }
    else
    {
      v18 = a1[233];
    }
    if ( !v18 )
    {
      v11 = 2;
      WdLogSingleEntry1(2LL, 1470LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Creating a paravirtualzed GPU without setting partition count",
        1470LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v16) = -1073741811;
LABEL_16:
      v8 = a3;
LABEL_35:
      v9 = a2;
      goto LABEL_36;
    }
    if ( !DXGPROCESS::GetCurrent((__int64)v17, v13) )
    {
      LODWORD(v16) = DXGPROCESS::CreateDxgProcess(&v38, 0LL, 0LL, 0, 0LL);
      if ( (int)v16 < 0 )
      {
        v11 = 3;
        WdLogSingleEntry1(3LL, 1486LL);
        goto LABEL_16;
      }
    }
    if ( a2 == 1 )
    {
      if ( !v7 )
      {
        goto LABEL_33;
      }
      if ( *(int *)(*v12 + 2552) <= 9216 )
      {
        WdLogSingleEntry1(2LL, 1502LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The driver model does not support secure virtual GPU",
          1502LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v16) = -1073741637;
        v11 = 4;
        goto LABEL_16;
      }
    }
    else
    {
      if ( a2 )
      {
        goto LABEL_33;
      }
      Feature_IoMmuIsolationForGPUP__private_ReportDeviceUsage();
    }
    v21 = *v12;
    if ( (*(_DWORD *)(*v12 + 2284) & 0x800) != 0 )
    {
      v23 = ADAPTER_RENDER::EnableIommuForSecureVgpu((ADAPTER_RENDER *)a1, *(struct SYSMM_ADAPTER **)(v21 + 224));
      v16 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry3(2LL, a2, v7, v23);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to enable IoMmu for virtual GPU. VirtualGpuType=%u, Secure=%u. Status=0x%.8x",
          a2,
          v7,
          v16,
          0LL,
          0LL);
        v11 = 6;
        goto LABEL_16;
      }
    }
    else if ( (*(_DWORD *)(v21 + 2880) & 8) == 0 )
    {
      v22 = *(_DWORD *)(v21 + 436);
      if ( (v22 & 8) == 0 && (v22 & 4) == 0 )
      {
        WdLogSingleEntry1(2LL, 1534LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The driver does not support IOMMU isolation and does not bypass this requirement for secure mode",
          1534LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v16) = -1073741637;
        v11 = 5;
        goto LABEL_16;
      }
    }
LABEL_33:
    LOBYTE(v19) = v7;
    v8 = a3;
    LOBYTE(v20) = a5;
    LOBYTE(v27) = a6;
    LODWORD(v16) = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, __int64, _DWORD, __int64))(*(_QWORD *)v18 + 16LL))(
                     v18,
                     a3,
                     v19,
                     v20,
                     (_DWORD)v27,
                     a7);
    if ( (int)v16 < 0 )
    {
      v11 = 7;
    }
    goto LABEL_35;
  }
  v11 = 8;
LABEL_36:
  if ( (unsigned int)dword_1C013F918 > 5 && tlgKeywordOn((__int64)&dword_1C013F918, 0x400000008000LL) )
  {
    v25 = *v12;
    v35 = v16;
    v36 = v11;
    v37 = v9;
    v31 = *(_DWORD *)(v25 + 424);
    v32 = *(_DWORD *)(v25 + 420);
    v33 = *(_DWORD *)(v25 + 416);
    v34 = *(_DWORD *)(v25 + 412);
    v39 = *(_QWORD *)(v25 + 404);
    v40 = *(unsigned __int16 **)(v25 + 1744);
    v38 = (struct DXGPROCESS *)0x2000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v25,
      byte_1C00A943D,
      v15,
      v24,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      &v40,
      (__int64)&v39,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31);
  }
  if ( bTracingEnabled )
  {
    if ( (int)v16 < 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      LODWORD(v30) = v11;
      LODWORD(v29) = v16;
      LODWORD(v28) = v7;
      LODWORD(v27) = *v8;
      McTemplateK0pqtqq_EtwWriteTransfer(v14, &CreateVirtualGpuFailed, v15, *v12, v27, v28, v29, v30);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v30) = v11;
      LODWORD(v29) = v16;
      LODWORD(v28) = v7;
      LODWORD(v27) = *v8;
      McTemplateK0pqtqq_EtwWriteTransfer(v14, &CreateVirtualGpuEnd, v15, *v12, v27, v28, v29, v30);
    }
  }
  return (unsigned int)v16;
}
