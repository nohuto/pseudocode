/*
 * XREFs of VidSchiResetHwEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@4AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@66@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall VidSchiResetHwEngine(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  LARGE_INTEGER PerformanceCounter; // rdi
  _DWORD *v6; // r15
  __int64 v7; // rdi
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  int v21; // r12d
  bool v22; // r14
  _QWORD *i; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  _BYTE *v31; // rdx
  _BYTE *v32; // r12
  _BYTE *v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  _BYTE *v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rax
  bool v41; // cf
  int v42; // eax
  bool result; // al
  int v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+74h] [rbp-8Ch] BYREF
  int v46; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+7Ch] [rbp-84h] BYREF
  int v48; // [rsp+80h] [rbp-80h] BYREF
  int v49; // [rsp+84h] [rbp-7Ch] BYREF
  int v50; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v51[2]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v52[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v54; // [rsp+A8h] [rbp-58h]
  __int64 v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v60; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v63; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-8h] BYREF
  void *v65; // [rsp+100h] [rbp+0h] BYREF
  __int64 v66; // [rsp+108h] [rbp+8h] BYREF
  __int64 v67; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v68; // [rsp+118h] [rbp+18h] BYREF
  __int64 v69; // [rsp+120h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v71[4]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v72; // [rsp+160h] [rbp+60h]
  char v73; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v74; // [rsp+1C0h] [rbp+C0h] BYREF
  int v75; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 1728), &LockHandle);
  v53 = a1;
  v54.QuadPart = 0LL;
  v55 = 0LL;
  v73 = 0;
  DpSynchronizeExecution(
    *(_QWORD *)(v2 + 24),
    (__int64)VidSchiSetHwNodeResettingStateAtISR,
    (__int64)&v53,
    *(unsigned int *)(v2 + 32),
    (__int64)&v73);
  PerformanceCounter = v54;
  v6 = (_DWORD *)(*(_QWORD *)(a1 + 184) + 112LL * *(unsigned int *)(a1 + 196));
  memset(v6, 0, 0x70uLL);
  *(_DWORD *)(a1 + 196) = (*(_DWORD *)(a1 + 196) + 1) & (*(_DWORD *)(a1 + 192) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  *((LARGE_INTEGER *)v6 + 1) = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *v6 = 10;
  v7 = 0LL;
  *(_QWORD *)(v6 + 9) = v55;
  if ( *(_QWORD *)(v2 + 3024) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v2 + 3016) = RecoveryContext;
    v7 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_QWORD *)RecoveryContext + 350) = a2;
      *((_QWORD *)RecoveryContext + 1) = v2 + 3012;
      *((_DWORD *)RecoveryContext + 4) = 6;
      v9 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v7 + 32) = v9;
      _InterlockedIncrement64((volatile signed __int64 *)(v9 + 24));
      v10 = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 40) = -1LL;
      *(_DWORD *)(v7 + 144) = 65540;
      *(_DWORD *)(v7 + 148) = DpiGetDriverVersion(*(_QWORD *)(v10 + 216));
      *(_DWORD *)(v7 + 56) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 3024) + 4LL);
      v12 = *(_QWORD *)(v7 + 32);
      v13 = *(_QWORD *)(v12 + 592);
      if ( !v13 )
      {
        v13 = *(_QWORD *)(v12 + 448);
      }
      *(_QWORD *)(v7 + 104) = v13;
      LOBYTE(v11) = 1;
      TdrCollectDbgInfoStage1(*(_QWORD *)(v2 + 3016), v11);
    }
  }
  v14 = *(unsigned __int16 *)(a1 + 4);
  ++*(_DWORD *)(a1 + 492);
  v15 = *(_QWORD *)(v2 + 632);
  if ( (unsigned int)v14 < *(_DWORD *)(v2 + 704) )
  {
    v15 += 8 * v14;
  }
  v51[1] = *(unsigned __int16 *)(*(_QWORD *)v15 + 6LL);
  v16 = *(_QWORD *)(v2 + 632);
  if ( (unsigned int)v14 < *(_DWORD *)(v2 + 704) )
  {
    v16 += 8 * v14;
  }
  v51[0] = *(unsigned __int16 *)(*(_QWORD *)v16 + 8LL);
  if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
  {
    v19 = *(_QWORD *)(v2 + 16);
    v44 = *(_DWORD *)(v7 + 56);
    v57 = *(_QWORD *)(a1 + 96);
    v58 = *(_QWORD *)(a1 + 64);
    v59 = *(_QWORD *)(a1 + 168);
    v75 = v18;
    v56 = v7;
    v60 = *(unsigned __int16 **)(v19 + 1744);
    v61 = *(_QWORD *)(v19 + 404);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v19,
      byte_1C005784E,
      v17,
      v18,
      (__int64)&v61,
      &v60,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v44,
      (__int64)&v75);
  }
  *(_QWORD *)(a1 + 1760) = v7;
  *(_QWORD *)(a1 + 1752) = v6 + 4;
  v20 = DxgCoreInterface[39](
          *(ADAPTER_DISPLAY **)(v2 + 8),
          (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v51);
  *(_QWORD *)(a1 + 1752) = 0LL;
  v21 = v20;
  *(_QWORD *)(a1 + 1760) = 0LL;
  if ( !v20 )
  {
    KeFlushQueuedDpcs();
    v71[0] = v2 + 1728;
    v72 = 0;
    AcquireSpinLock::Acquire((Acquire *)v71);
    v22 = 1;
    for ( i = *(_QWORD **)(a1 + 1696); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(a1 + 1696) )
      {
        *(_DWORD *)(a1 + 16) = 2;
        AcquireSpinLock::Release((AcquireSpinLock *)v71);
        goto LABEL_23;
      }
      v24 = *(i - 5);
      v25 = *(i - 6);
      if ( v24 != v25 )
      {
        break;
      }
    }
    v27 = *(_QWORD *)(v2 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 40960LL, v27, v24, v25);
    __debugbreak();
  }
  v22 = 0;
  KeFlushQueuedDpcs();
LABEL_23:
  *((_BYTE *)v6 + 53) = 1;
  v6[11] = v21;
  if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
  {
    v30 = *(_QWORD *)(v2 + 16);
    v45 = *(_DWORD *)(a1 + 492);
    v46 = v21;
    v47 = 0;
    v62 = v7;
    v63 = *(unsigned __int16 **)(v30 + 1744);
    v64 = *(_QWORD *)(v30 + 404);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      byte_1C00577D4,
      v28,
      v29,
      (__int64)&v64,
      &v63,
      (__int64)&v62,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v45);
  }
  if ( v7 )
  {
    LOBYTE(v26) = 1;
    *(_DWORD *)(v7 + 2816) = v21;
    TdrUpdateDbgReport(v7, v26);
    TdrCollectDbgInfoStage2(v7);
    v32 = (_BYTE *)(a1 + 2036);
    v33 = (_BYTE *)(v7 + 2821);
    if ( !*(_BYTE *)(a1 + 2036) )
    {
      v32 = (_BYTE *)(v7 + 2821);
    }
    if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
    {
      v48 = *(unsigned __int8 *)(v7 + 2820);
      v35 = *(_QWORD *)(v2 + 16);
      v49 = *(_DWORD *)(a1 + 2028);
      v66 = *(_QWORD *)(v7 + 2808);
      v50 = *(_DWORD *)(a1 + 492);
      v67 = v7;
      v68 = *(unsigned __int16 **)(v35 + 1744);
      v69 = *(_QWORD *)(v35 + 404);
      v74 = 3;
      v65 = v32;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v35,
        byte_1C0057723,
        (__int64)v33,
        v34,
        (__int64)&v74,
        (__int64)&v69,
        &v68,
        (__int64)&v67,
        (__int64)&v50,
        (__int64)&v66,
        &v65,
        (__int64)&v49,
        (__int64)&v48);
    }
    if ( !v22 )
    {
      v33 = (_BYTE *)(v2 + 3037);
      if ( !v32 )
      {
        goto LABEL_41;
      }
      v36 = 15LL;
      v31 = (_BYTE *)(v2 + 3037);
      do
      {
        if ( v36 == -2147483631 )
        {
          break;
        }
        if ( !*v32 )
        {
          break;
        }
        *v31++ = *v32++;
        --v36;
      }
      while ( v36 );
      v37 = v31 - 1;
      if ( v36 )
      {
        v37 = v31;
      }
      *v37 = 0;
      if ( !v36 )
      {
LABEL_41:
        *v33 = 0;
      }
    }
    LOBYTE(v33) = 1;
    LOBYTE(v31) = 1;
    TdrCompleteRecoveryContext(v7, (__int64)v31, (__int64)v33);
    *(_QWORD *)(v2 + 3016) = 0LL;
  }
  if ( v22 )
  {
    *(_QWORD *)(a1 + 440) = 0LL;
    *(_DWORD *)(a1 + 480) = 0;
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v2 + 584), *(unsigned __int16 *)(a1 + 4));
  *(_DWORD *)(a1 + 16) = 0;
  if ( v22 )
  {
    v38 = *(unsigned __int16 *)(a1 + 4);
    v39 = *(_QWORD *)(v2 + 632);
    v40 = v39 + 8 * v38;
    v41 = (unsigned int)v38 < *(_DWORD *)(v2 + 704);
    if ( (unsigned int)v38 >= *(_DWORD *)(v2 + 704) )
    {
      v40 = *(_QWORD *)(v2 + 632);
    }
    v52[1] = *(unsigned __int16 *)(*(_QWORD *)v40 + 6LL);
    if ( v41 )
    {
      v39 += 8 * v38;
    }
    v52[0] = *(unsigned __int16 *)(*(_QWORD *)v39 + 8LL);
    v42 = DxgCoreInterface[40](
            *(ADAPTER_DISPLAY **)(v2 + 8),
            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v52);
    *((_BYTE *)v6 + 54) = 1;
    v6[12] = v42;
    v22 = v42 == 0;
  }
  result = v22;
  *((_BYTE *)v6 + 52) = v22;
  return result;
}
