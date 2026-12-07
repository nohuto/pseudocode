/*
 * XREFs of ?DxgkCddEnable@@YAJIIPEBU_CDDDXGK_INTERFACE@@IPEBU_D3DKMT_DISPLAYMODE@@PEAPEAXPEA_KPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDoDCddShadowSection@ADAPTER_DISPLAY@@QEBAPEAXIPEAI@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddEnable(
        __int64 a1,
        int a2,
        const struct _CDDDXGK_INTERFACE *a3,
        unsigned int a4,
        const struct _D3DKMT_DISPLAYMODE *a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned int *a8)
{
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  volatile signed __int32 *v17; // rdi
  unsigned int v18; // r15d
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // rdi
  unsigned int CddShadowPitch; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // r12
  const wchar_t *v32; // rax
  __int64 v33; // r13
  __int64 CurrentProcess; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // edx
  void **v38; // rsi
  ADAPTER_DISPLAY *v39; // rcx
  void *DoDCddShadowSection; // rax
  unsigned __int64 v41; // rcx
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+68h] [rbp-98h]
  void **v46; // [rsp+70h] [rbp-90h]
  unsigned int *v47; // [rsp+78h] [rbp-88h]
  struct _CDDDXGK_INTERFACE *v48; // [rsp+80h] [rbp-80h]
  char v49[8]; // [rsp+90h] [rbp-70h] BYREF
  char v50[64]; // [rsp+98h] [rbp-68h] BYREF
  char v51[88]; // [rsp+D8h] [rbp-28h] BYREF

  v43 = -1;
  v44 = 0LL;
  v10 = a1;
  v46 = a6;
  v47 = a8;
  v48 = a3;
  v42 = a1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v45 = 1;
    v43 = 3002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3002);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v43, 3002);
  if ( (a2 & 0x40000000) != 0 )
  {
    v31 = 450LL;
    WdLogSingleEntry1(1LL, 450LL);
    v32 = L"(OLD_MODE_CHANGE & Win32kCommand) == 0";
    v27 = -1073741637;
    v33 = 0LL;
    v18 = 262146;
LABEL_25:
    v16 = 0LL;
LABEL_30:
    DxgkLogInternalTriageEvent(0LL, v18, 0xFFFFFFFFLL, v32, v31, v33, v16, 0LL, 0LL);
    goto LABEL_17;
  }
  Current = DXGPROCESS::GetCurrent(v12, v11);
  v16 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v15, v14);
    v27 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v18 = 0x40000;
    v31 = -1073741811LL;
    v33 = PsGetCurrentProcess(v36, v35);
    v32 = L"0x%I64x Unexpected process 0x%I64x";
    goto LABEL_25;
  }
  v17 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v18 = 0x40000;
  v19 = (v10 >> 6) & 0xFFFFFF;
  if ( v19 >= *(_DWORD *)(v16 + 296) )
  {
    goto LABEL_9;
  }
  v20 = *(_QWORD *)(v16 + 280);
  if ( ((v42 >> 25) & 0x60) != (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60) )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v37 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
  if ( !v37 )
  {
    goto LABEL_9;
  }
  if ( v37 != 3 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v21 = 0LL;
    goto LABEL_10;
  }
  v21 = *(_QWORD *)(v20 + 16LL * v19);
LABEL_10:
  _InterlockedDecrement(v17 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v17, 0);
  KeLeaveCriticalRegion();
  if ( !v21 )
  {
    v33 = v42;
    v27 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v42, v16);
    v32 = L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x";
    v31 = -1073741811LL;
    goto LABEL_30;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v49, v21, 1, v22, 0);
  v23 = COREDEVICEACCESS::AcquireExclusive((__int64)v49, 2);
  v24 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry3(4LL, v23, v21, v16);
    v27 = v24;
  }
  else
  {
    v25 = *(_QWORD *)(v21 + 1880);
    if ( !v25 || !*(_QWORD *)(v25 + 2920) )
    {
      WdLogSingleEntry1(1LL, 486LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
        486LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_QWORD *)(v21 + 1880) != *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) )
    {
      v38 = v46;
      if ( !*v46 && (*(_BYTE *)(v21 + 1901) & 1) == 0 )
      {
        if ( !a7 )
        {
          WdLogSingleEntry1(1LL, 504LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(ppDoDShadowSession != NULL) && (pDoDShadowSize != NULL)",
            504LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( ADAPTER_DISPLAY::IsIdenticalMode(*(ADAPTER_DISPLAY **)(v25 + 2920), a4) )
        {
          v39 = *(ADAPTER_DISPLAY **)(v25 + 2920);
          v42 = 0;
          DoDCddShadowSection = ADAPTER_DISPLAY::GetDoDCddShadowSection(v39, a4, &v42);
          v41 = v42;
          if ( *a7 > v42 )
          {
            if ( DoDCddShadowSection )
            {
              ObfDereferenceObject(DoDCddShadowSection);
            }
          }
          else
          {
            *v38 = DoDCddShadowSection;
            *a7 = v41;
          }
        }
      }
    }
    CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(*(ADAPTER_DISPLAY **)(v25 + 2920), a4);
    *v47 = CddShadowPitch;
    ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v25 + 2920), a4, 1);
    ADAPTER_DISPLAY::SetCddInterface(*(DXGADAPTER ***)(v25 + 2920), a4, v48);
    v27 = 0;
  }
  COREACCESS::~COREACCESS((COREACCESS *)v51);
  COREACCESS::~COREACCESS((COREACCESS *)v50);
LABEL_17:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 )
  {
    LOBYTE(v28) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v43);
    }
  }
  return v27;
}
