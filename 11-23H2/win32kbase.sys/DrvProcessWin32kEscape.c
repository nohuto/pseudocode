/*
 * XREFs of ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callers:
 *     ?DxgkEngProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     DrvSetMonitorsDimState
 *     GreIsInLowBox
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     xxxDisplayDiagBlackScreenDetected
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall DrvProcessWin32kEscape(struct _D3DKMT_ESCAPE *a1)
{
  struct _D3DKMT_ESCAPE *v1; // r14
  int v2; // esi
  __int64 Pool2; // rdi
  int *p_PrivateDriverDataSize; // r12
  SIZE_T PrivateDriverDataSize; // rax
  NSInstrumentation::CLeakTrackingAllocator *v6; // r14
  SIZE_T v7; // rdi
  int v8; // eax
  size_t v9; // r8
  char *pPrivateDriverData; // rdx
  __int64 Type; // rdx
  int CurrentDpiInfoFromHDC; // eax
  _QWORD *v14; // rax
  ULONG v15; // edx
  POOL_FLAGS v16; // r10
  char v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v34; // rax
  char v35; // al
  __int64 *v36; // rsi
  __int64 v37; // rcx
  size_t v38; // r8
  char *v39; // rcx
  __int128 v40; // [rsp+30h] [rbp-138h] BYREF
  __int64 v41; // [rsp+40h] [rbp-128h]
  __int64 v42; // [rsp+48h] [rbp-120h] BYREF
  SIZE_T v43[2]; // [rsp+50h] [rbp-118h] BYREF
  _QWORD v44[2]; // [rsp+60h] [rbp-108h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-F8h] BYREF
  UNICODE_STRING v46; // [rsp+80h] [rbp-E8h] BYREF
  __m128i BackTrace[13]; // [rsp+90h] [rbp-D8h] BYREF
  struct _D3DKMT_ESCAPE *v48; // [rsp+170h] [rbp+8h] BYREF
  ULONG Tag; // [rsp+178h] [rbp+10h] BYREF
  __int64 v50; // [rsp+180h] [rbp+18h]
  unsigned __int64 v51; // [rsp+188h] [rbp+20h] BYREF

  v48 = a1;
  v1 = a1;
  v2 = 0;
  Pool2 = 0LL;
  v41 = 0LL;
  p_PrivateDriverDataSize = (int *)&a1->PrivateDriverDataSize;
  *(_QWORD *)&v40 = &a1->PrivateDriverDataSize;
  PrivateDriverDataSize = a1->PrivateDriverDataSize;
  if ( !(_DWORD)PrivateDriverDataSize )
  {
    goto LABEL_10;
  }
  Tag = 1886221383;
  v42 = 260LL;
  v6 = gpLeakTrackingAllocator;
  v7 = (unsigned int)PrivateDriverDataSize;
  v43[0] = PrivateDriverDataSize;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v7, 'pmtG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
    goto LABEL_5;
  }
  if ( v8 != 1 )
  {
    if ( v8 == 2 )
    {
      v51 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, &v51) )
      {
        v44[0] = &v42;
        v44[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v6,
                           (__int64)v44,
                           v43);
        goto LABEL_5;
      }
      v17 = 0;
      if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
      {
        v17 = 1;
        v7 += 16LL;
        v43[0] = v7;
      }
      Pool2 = (__int64)ExAllocatePool2(v16, v7, v15);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v17 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v6,
                 (unsigned __int64 *)Pool2,
                 v51,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_5;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v6,
                    Pool2,
                    v51,
                    BackTrace) )
        {
          goto LABEL_5;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_41;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u)
    || v7 + 16 < v7 )
  {
LABEL_41:
    Pool2 = 0LL;
    goto LABEL_5;
  }
  v14 = ExAllocatePool2((POOL_FLAGS)(v42 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
  Pool2 = (__int64)v14;
  if ( !v14
    || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
        *v14 = 1886221383LL,
        Pool2 = (__int64)(v14 + 2),
        v14 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v6 + 1),
      0x706D7447uLL);
  }
LABEL_5:
  v50 = Pool2;
  if ( Pool2 )
  {
    v9 = (unsigned int)*p_PrivateDriverDataSize;
    v1 = v48;
    pPrivateDriverData = (char *)v48->pPrivateDriverData;
    if ( &pPrivateDriverData[v9] < pPrivateDriverData || (unsigned __int64)&pPrivateDriverData[v9] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove((void *)Pool2, pPrivateDriverData, v9);
    v41 = Pool2;
LABEL_10:
    Type = v1->Type;
    if ( (int)Type > 1030 )
    {
      switch ( (_DWORD)Type )
      {
        case 0x407:
          if ( gbOSTestSigningEnabled
            || (!qword_1C028C5C8 ? (v27 = 0) : (v27 = qword_1C028C5C8((unsigned int)(Type - 1031))),
                v27
             || (unsigned int)GreIsInLowBox()
             && ((LOBYTE(v48) = 0,
                  DestinationString = 0LL,
                  v46 = 0LL,
                  RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer"),
                  RtlInitUnicodeString(&v46, L"shellDisplayManagement"),
                  (int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&DestinationString, (__int64)&v48) >= 0)
              && (_BYTE)v48
              || (int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&v46, (__int64)&v48) >= 0 && (_BYTE)v48)) )
          {
            if ( *p_PrivateDriverDataSize != 24 )
            {
              v2 = -1073741811;
              WdLogSingleEntry2(2LL, (unsigned int)*p_PrivateDriverDataSize, -1073741811LL);
              break;
            }
            if ( *(_DWORD *)(Pool2 + 20) < 4u )
            {
              v29 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
              gptiCurrent = v29;
              if ( v29 )
              {
                *((_DWORD *)v29 + 389) = 1;
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v31, v30, v32);
                if ( CurrentProcessWin32Process )
                {
                  v34 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
                  if ( v34 )
                  {
                    if ( (*(_DWORD *)(v34 + 12) & 0x8000) != 0 )
                    {
                      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
                        || (v35 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
                      {
                        v35 = 0;
                      }
                      if ( v35 )
                      {
                        while ( 1 )
                        {
                          v36 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( !gpSharedUserCritDeferredUnlockListHead )
                          {
                            break;
                          }
                          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead + 2);
                          v36[2] = 0LL;
                          if ( !*(_DWORD *)(*v36 + 8) )
                          {
                            LODWORD(v50) = 0x20000;
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                          }
                          HMUnlockObject(*v36);
                        }
                      }
                    }
                  }
                }
              }
              xxxDisplayDiagBlackScreenDetected(
                4,
                *(_DWORD *)(Pool2 + 20) & 1,
                (*(_DWORD *)(Pool2 + 20) & 2) != 0,
                (UUID *)(Pool2 + 4),
                (int *)Pool2);
              v2 = 0;
              UserSessionSwitchLeaveCrit(v37);
              break;
            }
            v2 = -1073741811;
            v28 = -1073741811LL;
          }
          else
          {
            v2 = -1073741790;
            v28 = -1073741790LL;
          }
          WdLogSingleEntry1(2LL, v28);
          break;
        case 0x40B:
          v2 = -1073741811;
          if ( *p_PrivateDriverDataSize == 8 )
          {
            v2 = -1073741637;
          }
          break;
        case 0x40C:
          if ( (unsigned int)*p_PrivateDriverDataSize >= 0x64 )
          {
            CurrentDpiInfoFromHDC = DrvCollectColorProfileForUser((char *)Pool2, *p_PrivateDriverDataSize);
LABEL_16:
            v2 = CurrentDpiInfoFromHDC;
            break;
          }
LABEL_55:
          v2 = -1073741811;
          goto LABEL_18;
        default:
          v26 = (unsigned int)(Type - 1037);
          if ( (_DWORD)Type != 1037 )
          {
            if ( (_DWORD)Type == 1038 )
            {
              if ( gbOSTestSigningEnabled )
              {
LABEL_83:
                v2 = -1073741637;
                break;
              }
LABEL_79:
              v2 = -1073741790;
              goto LABEL_18;
            }
            goto LABEL_84;
          }
          if ( !gbOSTestSigningEnabled )
          {
            goto LABEL_79;
          }
          if ( !*p_PrivateDriverDataSize )
          {
            goto LABEL_55;
          }
          v40 = 0uLL;
          LOBYTE(v26) = *(_BYTE *)Pool2;
          DrvSetMonitorsDimState(v26, &v40);
          v2 = 0;
          break;
      }
LABEL_17:
      if ( v2 >= 0 )
      {
        if ( !Pool2 )
        {
          return (unsigned int)v2;
        }
        v38 = (unsigned int)*p_PrivateDriverDataSize;
        v39 = (char *)v1->pPrivateDriverData;
        if ( (unsigned __int64)&v39[v38] > MmUserProbeAddress || &v39[v38] <= v39 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v39, (const void *)Pool2, v38);
      }
LABEL_18:
      if ( Pool2 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
      }
      return (unsigned int)v2;
    }
    switch ( (_DWORD)Type )
    {
      case 0x406:
        if ( *p_PrivateDriverDataSize != 4 )
        {
          goto LABEL_55;
        }
        if ( !gbOSTestSigningEnabled )
        {
          goto LABEL_79;
        }
        if ( (*(_DWORD *)Pool2 & 3) == 2 )
        {
          WdLogSingleEntry1(2LL, Type);
          goto LABEL_55;
        }
        g_OutputDuplicationTestControl = *(_DWORD *)Pool2;
        goto LABEL_17;
      case 0x400:
        if ( (unsigned int)*p_PrivateDriverDataSize >= 4 && *p_PrivateDriverDataSize == *(_DWORD *)Pool2 )
        {
          if ( qword_1C028C840 )
          {
            v2 = qword_1C028C840((unsigned int)(Type - 1024));
            CurrentDpiInfoFromHDC = -1073741637;
          }
          else
          {
            CurrentDpiInfoFromHDC = -1073741637;
            v2 = -1073741637;
          }
          if ( v2 < 0 )
          {
            goto LABEL_18;
          }
          if ( qword_1C028C848 )
          {
            CurrentDpiInfoFromHDC = ((__int64 (__fastcall *)(__int64))qword_1C028C848)(Pool2);
          }
          goto LABEL_16;
        }
        goto LABEL_55;
      case 0x401:
        v2 = -1073741637;
        goto LABEL_18;
    }
    v18 = (unsigned int)(Type - 1026);
    if ( (_DWORD)Type == 1026 )
    {
      if ( *p_PrivateDriverDataSize == 104 )
      {
        CurrentDpiInfoFromHDC = DrvGetCurrentDpiInfoFromHDC(
                                  *(struct HOBJ__ **)Pool2,
                                  (struct _DPI_INFORMATION *const)(Pool2 + 8));
        goto LABEL_16;
      }
      v2 = -1073741811;
    }
    else
    {
      v18 = (unsigned int)(Type - 1027);
      if ( (_DWORD)Type != 1027 )
      {
        if ( (_DWORD)Type != 1028 )
        {
LABEL_84:
          WdLogSingleEntry1(2LL, Type);
LABEL_85:
          v2 = -1073741811;
          goto LABEL_17;
        }
        if ( *p_PrivateDriverDataSize != 6 )
        {
          goto LABEL_55;
        }
        v19 = *(_QWORD *)(SGDGetSessionState(v18) + 24);
        *(_WORD *)Pool2 = *(_WORD *)(v19 + 1248);
        v22 = PsGetCurrentProcessWin32Process(v19, v20, v21);
        if ( v22 )
        {
          v22 &= -(__int64)(*(_QWORD *)v22 != 0LL);
        }
        *(_WORD *)(Pool2 + 2) = *(_WORD *)(v22 + 284);
        *(_WORD *)(Pool2 + 4) = *((_WORD *)gpsi + 3499);
        goto LABEL_17;
      }
    }
    if ( (unsigned int)*p_PrivateDriverDataSize < 8 )
    {
      goto LABEL_55;
    }
    if ( *(_DWORD *)Pool2 == 1 )
    {
      if ( *(_QWORD *)(DxDdGetDxgkWin32kInterface(v18) + 536) )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v23);
        *(_DWORD *)(Pool2 + 4) = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
        goto LABEL_17;
      }
      goto LABEL_83;
    }
    if ( *(_DWORD *)Pool2 == 2 )
    {
      v25 = *(_QWORD *)(SGDGetSessionState(v18) + 24);
      if ( gbOSTestSigningEnabled )
      {
        *(_DWORD *)(v25 + 1420) = *(_DWORD *)(Pool2 + 4);
        goto LABEL_17;
      }
    }
    goto LABEL_85;
  }
  WdLogSingleEntry1(6LL, (unsigned int)*p_PrivateDriverDataSize);
  return 3221225495LL;
}
