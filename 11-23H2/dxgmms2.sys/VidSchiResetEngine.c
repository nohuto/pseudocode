/*
 * XREFs of VidSchiResetEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@4AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@66@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     McTemplateK0dp_EtwWriteTransfer
 *     memset
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiMarkDevicesInError
 *     VidSchiSubmitPreemptionCommand
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall VidSchiResetEngine(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rbx
  char v10; // r15
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // r10d
  __int64 v19; // rdx
  __int64 v20; // rax
  bool v21; // cf
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // r10d
  __int64 v25; // rcx
  ULONG v26; // r13d
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  _QWORD *v39; // r13
  __int64 v40; // rax
  _BYTE *v41; // r10
  __int64 v42; // r9
  _BYTE *v43; // rcx
  __int64 v44; // r9
  char v45; // al
  _BYTE *v46; // rax
  int v47; // eax
  __int64 v48; // r8
  char IsLimitExhausted; // al
  unsigned __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rdx
  _BYTE *v53; // r8
  _BYTE *v54; // rbx
  __int64 v55; // r9
  __int64 v56; // rcx
  char v57; // r13
  _BYTE *v58; // rcx
  _BYTE *v59; // rax
  unsigned int v60; // edx
  __int64 v61; // rax
  char result; // al
  char v63; // [rsp+70h] [rbp-90h] BYREF
  char v64; // [rsp+71h] [rbp-8Fh] BYREF
  __int16 v65; // [rsp+72h] [rbp-8Eh] BYREF
  int v66; // [rsp+74h] [rbp-8Ch] BYREF
  int v67; // [rsp+78h] [rbp-88h] BYREF
  int v68; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v69; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v70; // [rsp+84h] [rbp-7Ch] BYREF
  int v71; // [rsp+88h] [rbp-78h] BYREF
  int v72; // [rsp+8Ch] [rbp-74h] BYREF
  int v73; // [rsp+90h] [rbp-70h] BYREF
  __int64 v74; // [rsp+98h] [rbp-68h] BYREF
  __int128 v75; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v76; // [rsp+B0h] [rbp-50h]
  __int128 v77; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v80; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v81; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v83; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v84; // [rsp+100h] [rbp+0h] BYREF
  __int64 v85; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 *v86; // [rsp+110h] [rbp+10h] BYREF
  __int64 v87; // [rsp+118h] [rbp+18h] BYREF
  void *v88; // [rsp+120h] [rbp+20h] BYREF
  __int64 v89; // [rsp+128h] [rbp+28h] BYREF
  __int64 v90; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v91; // [rsp+138h] [rbp+38h] BYREF
  __int64 v92; // [rsp+140h] [rbp+40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v94[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v95; // [rsp+168h] [rbp+68h]

  WdLogSingleEntry3(4LL, *(_QWORD *)(a1 + 168), *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 96));
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 2892) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 732), 1u);
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 2896)) == 1 )
    {
      *(_QWORD *)(a1 + 232) = 0LL;
      VidSchiSubmitPreemptionCommand(a1);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2896));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 732));
    }
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1728), &LockHandle);
  v78.QuadPart = 0LL;
  v64 = 0;
  v75 = (unsigned __int64)a1;
  v76 = 0LL;
  v77 = 0LL;
  DpSynchronizeExecution(
    *(_QWORD *)(v4 + 24),
    (__int64)VidSchiSetNodeResettingStateAtISR,
    (__int64)&v75,
    *(unsigned int *)(v4 + 32),
    (__int64)&v64);
  PerformanceCounter = *(LARGE_INTEGER *)((char *)&v75 + 8);
  v6 = (LARGE_INTEGER *)(*(_QWORD *)(a1 + 184) + 112LL * *(unsigned int *)(a1 + 196));
  memset(v6, 0, 0x70uLL);
  *(_DWORD *)(a1 + 196) = (*(_DWORD *)(a1 + 196) + 1) & (*(_DWORD *)(a1 + 192) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v6[1] = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeFlushQueuedDpcs();
  v6->LowPart = 6;
  v7 = 0LL;
  *(_OWORD *)&v6[2].LowPart = v76;
  v6[4].QuadPart = v77;
  v6[6] = v78;
  if ( v78.LowPart == v78.HighPart && !*(_DWORD *)(a1 + 2028) )
  {
    v8 = *(unsigned int *)(a1 + 2892);
    if ( (_DWORD)v8 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 2048LL, (unsigned int)v78.HighPart, v8, 0LL);
      __debugbreak();
    }
    WdLogSingleEntry2(4LL, *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 96));
    v9 = v4 + 3024;
    *((_QWORD *)&v77 + 1) = v76;
    v10 = 1;
    BYTE5(v6[7].QuadPart) = 0;
    goto LABEL_42;
  }
  v9 = v4 + 3024;
  if ( *(_QWORD *)(v4 + 3024) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v4 + 3016) = RecoveryContext;
    v7 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_QWORD *)RecoveryContext + 350) = a2;
      *((_QWORD *)RecoveryContext + 1) = v4 + 3012;
      *((_DWORD *)RecoveryContext + 4) = 6;
      v12 = *(_QWORD *)(v4 + 16);
      *(_QWORD *)(v7 + 32) = v12;
      _InterlockedAdd64((volatile signed __int64 *)(v12 + 24), 1uLL);
      v13 = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 40) = -1LL;
      *(_DWORD *)(v7 + 144) = 65540;
      *(_DWORD *)(v7 + 148) = DpiGetDriverVersion(*(_QWORD *)(v13 + 216));
      *(_DWORD *)(v7 + 56) = *(unsigned __int16 *)(*(_QWORD *)v9 + 4LL);
      v15 = *(_QWORD *)(v7 + 32);
      v16 = *(_QWORD *)(v15 + 592);
      if ( !v16 )
      {
        v16 = *(_QWORD *)(v15 + 448);
      }
      *(_QWORD *)(v7 + 104) = v16;
      LOBYTE(v14) = 1;
      TdrCollectDbgInfoStage1(*(_QWORD *)(v4 + 3016), v14);
    }
  }
  v17 = *(unsigned __int16 *)(a1 + 4);
  v18 = *(_DWORD *)(a1 + 492) + 1;
  v95 = 0;
  *(_DWORD *)(a1 + 492) = v18;
  v19 = *(_QWORD *)(v4 + 632);
  v20 = v19 + 8 * v17;
  v21 = (unsigned int)v17 < *(_DWORD *)(v4 + 704);
  if ( (unsigned int)v17 >= *(_DWORD *)(v4 + 704) )
  {
    v20 = *(_QWORD *)(v4 + 632);
  }
  v94[1] = *(unsigned __int16 *)(*(_QWORD *)v20 + 6LL);
  if ( v21 )
  {
    v19 += 8 * v17;
  }
  v94[0] = *(unsigned __int16 *)(*(_QWORD *)v19 + 8LL);
  if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
  {
    v25 = *(_QWORD *)(v4 + 16);
    v67 = *(_DWORD *)(v7 + 56);
    v80 = *(_QWORD *)(a1 + 96);
    v81 = *(_QWORD *)(a1 + 64);
    v82 = *(_QWORD *)(a1 + 168);
    v66 = v24;
    v79 = v7;
    v83 = *(unsigned __int16 **)(v25 + 1744);
    v84 = *(_QWORD *)(v25 + 404);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v25,
      byte_1C005784E,
      v22,
      v23,
      (__int64)&v84,
      &v83,
      (__int64)&v82,
      (__int64)&v81,
      (__int64)&v80,
      (__int64)&v79,
      (__int64)&v67,
      (__int64)&v66);
  }
  v26 = DxgCoreInterface[38](
          *(ADAPTER_DISPLAY **)(v4 + 8),
          (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v94);
  if ( v26 )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    *(_DWORD *)(a1 + 16) = 2;
  }
  BYTE5(v6[7].QuadPart) = 1;
  v6[7].LowPart = v26;
  if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
  {
    v29 = *(_QWORD *)(v4 + 16);
    v68 = *(_DWORD *)(a1 + 492);
    v70 = v95;
    v69 = v26;
    v85 = v7;
    v86 = *(unsigned __int16 **)(v29 + 1744);
    v87 = *(_QWORD *)(v29 + 404);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v29,
      byte_1C00577D4,
      v27,
      v28,
      (__int64)&v87,
      &v86,
      (__int64)&v85,
      (__int64)&v70,
      (__int64)&v69,
      (__int64)&v68);
  }
  v30 = v95;
  v6[5].QuadPart = v95;
  BYTE4(v6[7].QuadPart) = v10;
  if ( v10 )
  {
    v31 = v76;
    if ( (unsigned __int64)v77 >= (unsigned __int64)v76
      && (_QWORD)v77 - (_QWORD)v76 <= 0x7FFFFFFFuLL
      && (int)v76 - (int)v30 <= 0
      && (int)v77 - (int)v30 >= 0 )
    {
      if ( (unsigned int)v76 > (unsigned int)v30 )
      {
        v31 = v77;
      }
      *((_QWORD *)&v77 + 1) = v30 | v31 & 0xFFFFFFFF00000000uLL;
      goto LABEL_40;
    }
    v32 = *(_QWORD *)(v4 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 10LL, v30, v76, v32);
    __debugbreak();
  }
  *((_QWORD *)&v77 + 1) = v77;
LABEL_40:
  if ( v7 )
  {
    *(_DWORD *)(v7 + 2816) = v26;
  }
LABEL_42:
  v74 = 0LL;
  v63 = 0;
  if ( *(_QWORD *)v9 == a1 )
  {
    v33 = *(_QWORD *)(a1 + 8LL * *(unsigned int *)(a1 + 1560) + 1568);
    if ( v33 )
    {
      v34 = *(_QWORD *)(v33 + 104);
      v35 = *(_QWORD *)(v34 + 40);
      if ( v35 )
      {
        v36 = 0LL;
        if ( *(_QWORD *)(v35 + 8) )
        {
          v36 = v34;
        }
        v74 = v36;
      }
    }
  }
  VidSchiMarkDevicesInError((__int64 *)&v75, &v63, &v74);
  if ( v7 )
  {
    v38 = v74;
    if ( v74 )
    {
      v39 = *(_QWORD **)(v74 + 40);
      v40 = v39[1];
      if ( v40 )
      {
        v41 = (_BYTE *)(v7 + 2821);
        *(_QWORD *)(v7 + 2808) = *(_QWORD *)(*(_QWORD *)(v40 + 64) + 80LL);
        v42 = v39[331];
        if ( !v42 )
        {
          goto LABEL_59;
        }
        v37 = 15LL;
        v43 = (_BYTE *)(v7 + 2821);
        v44 = v42 - (_QWORD)v41;
        do
        {
          if ( v37 == -2147483631 )
          {
            break;
          }
          v45 = v43[v44];
          if ( !v45 )
          {
            break;
          }
          *v43++ = v45;
          --v37;
        }
        while ( v37 );
        v46 = v43 - 1;
        if ( v37 )
        {
          v46 = v43;
        }
        *v46 = 0;
        if ( !v37 )
        {
LABEL_59:
          *v41 = 0;
        }
      }
      if ( !*(_BYTE *)(*(_QWORD *)(v38 + 40) + 2632LL) )
      {
        v47 = *(_DWORD *)(v38 + 48);
        if ( (v47 & 8) == 0 && (v47 & 1) == 0 )
        {
          TdrHistoryUpdate((__int64)(v39 + 5), v7);
          LOBYTE(v48) = 1;
          IsLimitExhausted = TdrHistoryIsLimitExhausted((__int64)(v39 + 5), v7, v48);
          *(_BYTE *)(v7 + 2820) = IsLimitExhausted;
          if ( IsLimitExhausted )
          {
            v37 = v39[328];
            v50 = (unsigned __int64)*(unsigned int *)(v4 + 4) >> 5;
            v51 = *(_DWORD *)(v4 + 4) & 0x1F;
            *(_DWORD *)(v37 + 4 * v50) |= 1 << (*(_BYTE *)(v4 + 4) & 0x1F);
            if ( bTracingEnabled )
            {
              if ( (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0dp_EtwWriteTransfer(v51, v37, v50, *(_DWORD *)(v4 + 4), *(_QWORD *)(v7 + 2808));
              }
            }
          }
        }
      }
    }
    LOBYTE(v37) = 1;
    TdrUpdateDbgReport(v7, v37);
    TdrCollectDbgInfoStage2(v7);
    v53 = (_BYTE *)(v7 + 2821);
    v54 = (_BYTE *)(a1 + 2036);
    if ( !*(_BYTE *)(a1 + 2036) )
    {
      v54 = (_BYTE *)(v7 + 2821);
    }
    if ( (unsigned int)dword_1C0076048 > 5 && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
    {
      v71 = *(unsigned __int8 *)(v7 + 2820);
      v56 = *(_QWORD *)(v4 + 16);
      v72 = *(_DWORD *)(a1 + 2028);
      v89 = *(_QWORD *)(v7 + 2808);
      v73 = *(_DWORD *)(a1 + 492);
      v90 = v7;
      v91 = *(unsigned __int16 **)(v56 + 1744);
      v92 = *(_QWORD *)(v56 + 404);
      v65 = 3;
      v88 = v54;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v56,
        byte_1C0057723,
        (__int64)v53,
        v55,
        (__int64)&v65,
        (__int64)&v92,
        &v91,
        (__int64)&v90,
        (__int64)&v73,
        (__int64)&v89,
        &v88,
        (__int64)&v72,
        (__int64)&v71);
    }
    v57 = v63;
    if ( !v10 || v63 )
    {
      v53 = (_BYTE *)(v4 + 3037);
      if ( !v54 )
      {
        goto LABEL_82;
      }
      v58 = (_BYTE *)(v4 + 3037);
      v52 = 15LL;
      do
      {
        if ( v52 == -2147483631 )
        {
          break;
        }
        if ( !*v54 )
        {
          break;
        }
        *v58++ = *v54++;
        --v52;
      }
      while ( v52 );
      v59 = v58 - 1;
      if ( v52 )
      {
        v59 = v58;
      }
      *v59 = 0;
      if ( !v52 )
      {
LABEL_82:
        *v53 = 0;
      }
    }
    LOBYTE(v53) = 1;
    LOBYTE(v52) = 1;
    TdrCompleteRecoveryContext(v7, v52, (__int64)v53);
    *(_QWORD *)(v4 + 3016) = 0LL;
  }
  else
  {
    v57 = v63;
  }
  if ( v10 )
  {
    v60 = DWORD2(v77);
    *(_QWORD *)(a1 + 440) = 0LL;
    *(_DWORD *)(a1 + 480) = 0;
    VidSchiCompletePendingCommandInNodeHwQueue(a1, v60, 0);
    v61 = *((_QWORD *)&v77 + 1);
    *(_QWORD *)(a1 + 64) = *((_QWORD *)&v77 + 1);
    *(_QWORD *)(a1 + 72) = v61;
    if ( v57 )
    {
      v10 = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 2036) = 0;
    }
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v4 + 584), *(unsigned __int16 *)(a1 + 4));
  *(_DWORD *)(a1 + 16) = 0;
  result = v10;
  BYTE4(v6[7].QuadPart) = v10;
  BYTE6(v6[7].QuadPart) = v57;
  v6[5] = *(LARGE_INTEGER *)((char *)&v77 + 8);
  return result;
}
