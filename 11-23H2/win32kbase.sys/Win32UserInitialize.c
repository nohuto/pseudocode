/*
 * XREFs of Win32UserInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionBaseDriverEntryInitialize
 *     HMInitHandleTable
 *     HMUnlockObject
 *     InitCreateSharedSection
 *     InitCreateUserSubsystem
 *     Initialize
 *     InitKernelHandleTable
 *     InitQEntryLookaside
 *     InitSecurity
 *     IsIMMEnabledSystem
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     OpenCacheKeyEx
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserAddAtomToAtomTableEx
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall Win32UserInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // r15d
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  int inited; // edi
  int v19; // eax
  int v20; // eax
  int v21; // edi
  int v22; // eax
  unsigned __int64 v23; // rdx
  unsigned int v24; // edx
  unsigned int v25; // r8d
  __int64 v26; // r9
  _DWORD *v27; // rax
  NSInstrumentation::CLeakTrackingAllocator *v28; // rbx
  int v29; // eax
  PVOID Pool2; // rsi
  PVOID Heap; // rax
  __int64 v32; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v33; // rsi
  int v34; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  __int64 v36; // rcx
  HANDLE v37; // rbx
  HANDLE v38; // rbx
  int v39; // eax
  int v40; // edi
  HANDLE v41; // rbx
  _DWORD *v42; // rbx
  HANDLE v43; // rdi
  _DWORD *v44; // rbx
  HANDLE v45; // rdi
  _DWORD *v46; // rbx
  HANDLE v47; // rdi
  _DWORD *v48; // rbx
  HANDLE v49; // rdi
  __int64 v50; // rcx
  _QWORD *v51; // rax
  void *v52; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v54; // rax
  __int64 *v55; // rbx
  _QWORD *v56; // rax
  ULONG v57; // r10d
  POOL_FLAGS v58; // r11
  __int64 v59; // rsi
  _QWORD *v60; // rax
  ULONG v61; // r10d
  POOL_FLAGS v62; // r11
  SIZE_T v63; // [rsp+48h] [rbp-C0h] BYREF
  __int64 DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+68h] [rbp-A0h] BYREF
  ULONG v67[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v68; // [rsp+78h] [rbp-90h] BYREF
  __int64 v69; // [rsp+80h] [rbp-88h] BYREF
  __int64 v70; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v71; // [rsp+90h] [rbp-78h] BYREF
  __m128i BackTrace[10]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v73[10]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v75; // [rsp+1E4h] [rbp+DCh]
  _BYTE v76[12]; // [rsp+1F0h] [rbp+E8h] BYREF
  int v77; // [rsp+1FCh] [rbp+F4h]
  _BYTE v78[12]; // [rsp+208h] [rbp+100h] BYREF
  int v79; // [rsp+214h] [rbp+10Ch]
  _BYTE v80[12]; // [rsp+220h] [rbp+118h] BYREF
  int v81; // [rsp+22Ch] [rbp+124h]
  _BYTE v82[12]; // [rsp+238h] [rbp+130h] BYREF
  int v83; // [rsp+244h] [rbp+13Ch]
  _BYTE v84[12]; // [rsp+250h] [rbp+148h] BYREF
  int v85; // [rsp+25Ch] [rbp+154h]
  _BYTE v86[12]; // [rsp+268h] [rbp+160h] BYREF
  int v87; // [rsp+274h] [rbp+16Ch]

  v3 = 0;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      gBaseLog,
      4u,
      0xEu,
      0x19u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  if ( qword_1C028DD58 && (int)qword_1C028DD58(v4, a2, a3) >= 0 )
  {
    if ( qword_1C028DD60 )
    {
      v5 = qword_1C028DD60();
      if ( v5 >= 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v5;
  }
LABEL_11:
  result = InitCreateSharedSection((__int64)v4, a2, a3);
  if ( (int)result >= 0 )
  {
    result = InitKernelHandleTable(v8, v7, v9);
    if ( (int)result >= 0 )
    {
      result = ApiSetEditionBaseDriverEntryInitialize();
      v10 = result;
      if ( (int)result >= 0 )
      {
        v11 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
        gptiCurrent = v11;
        if ( v11 )
        {
          *((_DWORD *)v11 + 389) = 1;
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13, v12, v14);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process
              && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
              && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
              && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v55 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v54 = *v55;
                v55[2] = 0LL;
                if ( !*(_DWORD *)(v54 + 8) )
                {
                  LODWORD(v63) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v55);
              }
            }
          }
        }
        if ( !(unsigned int)InitSecurity() )
        {
          goto LABEL_229;
        }
        *(_DWORD *)(ExWindowStationObjectType + 108LL) = 240;
        *(_DWORD *)(ExWindowStationObjectType + 104LL) = 0;
        *(_DWORD *)(ExWindowStationObjectType + 92LL) = 983935;
        *(GENERIC_MAPPING *)(ExWindowStationObjectType + 76LL) = WinStaMapping;
        *((_DWORD *)ExDesktopObjectType + 27) = 344;
        *((_DWORD *)ExDesktopObjectType + 26) = 0;
        *((_DWORD *)ExDesktopObjectType + 23) = 983551;
        *(_OWORD *)((char *)ExDesktopObjectType + 76) = DesktopMapping;
        *(_OWORD *)(ExCompositionObjectType + 76LL) = RIMRights;
        *(_DWORD *)(ExCompositionObjectType + 108LL) = 24;
        *(_DWORD *)(ExCompositionObjectType + 104LL) = 0;
        *(_DWORD *)(ExCompositionObjectType + 92LL) = 983043;
        *(_BYTE *)(ExRawInputManagerObjectType + 66LL) |= 0x10u;
        *(_DWORD *)(ExRawInputManagerObjectType + 108LL) = 1120;
        *(_DWORD *)(ExRawInputManagerObjectType + 104LL) = 0;
        *(_DWORD *)(ExRawInputManagerObjectType + 92LL) = 983043;
        *(_OWORD *)(ExRawInputManagerObjectType + 76LL) = RIMRights;
        gpepInit = PsGetCurrentProcess(ExRawInputManagerObjectType, 983043LL, v16);
        inited = InitQEntryLookaside(v17);
        if ( qword_1C028DD68 && (int)qword_1C028DD68() >= 0 )
        {
          if ( qword_1C028DD70 )
          {
            v19 = qword_1C028DD70();
          }
          else
          {
            v19 = -1073741637;
          }
          inited |= v19;
        }
        v20 = UserAtomTableHandle ? 0 : RtlCreateAtomTableEx(37LL, 1LL, (__int64)&UserAtomTableHandle);
        v21 = v20 | inited;
        v22 = UserLibmgmtAtomTableHandle ? 0 : RtlCreateAtomTableEx(37LL, 1LL, (__int64)&UserLibmgmtAtomTableHandle);
        v10 = v22 | v21;
        if ( v10 < 0 )
        {
          goto LABEL_229;
        }
        atomUSER32 = UserAddAtomToAtomTableEx(UserAtomTableHandle, (__int64)L"USER32", 1, 2LL);
        gatomFirstPinned = atomUSER32;
        if ( !atomUSER32 || !(unsigned int)InitCreateUserSubsystem(v15, v23) )
        {
          goto LABEL_229;
        }
        if ( qword_1C028DD78 && (int)qword_1C028DD78() >= 0 && qword_1C028DD80 )
        {
          qword_1C028DD80();
        }
        if ( qword_1C028CFF0 && (int)qword_1C028CFF0() >= 0 && (!qword_1C028CFF8 || (int)qword_1C028CFF8() < 0) )
        {
          goto LABEL_229;
        }
        gpsi = RtlAllocateHeap(gpvSharedAlloc, 0, 0x1D50uLL);
        if ( !gpsi )
        {
          goto LABEL_229;
        }
        v24 = 2;
        v15 = 2524LL;
        do
        {
          v25 = 0;
          v26 = v15;
          do
          {
            ++v25;
            *(_DWORD *)((char *)gpsi + v26) = -1;
            v26 += 4LL;
          }
          while ( v25 < 0x1E );
          ++v24;
          v15 += 120LL;
        }
        while ( v24 < 0x12 );
        v27 = gpsi;
        v28 = gpLeakTrackingAllocator;
        Tag = 1885629269;
        v69 = 260LL;
        *((_DWORD *)gpsi + 1282) = 8;
        v27[1283] = 16;
        v29 = *(_DWORD *)v28;
        v63 = 168LL;
        if ( !v29 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xA8uLL, 'pdkU');
          if ( Pool2 )
          {
            _InterlockedAdd64((volatile signed __int64 *)v28 + 14, 1uLL);
          }
LABEL_44:
          gpDispInfo = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_229;
          }
          goto LABEL_45;
        }
        if ( v29 == 1 )
        {
          if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v28, 0x70646B55u) )
          {
            goto LABEL_228;
          }
          v56 = ExAllocatePool2((POOL_FLAGS)(v69 & 0xFFFFFFFFFFFFFFFDuLL), 0xB8uLL, Tag);
          Pool2 = v56;
          if ( !v56
            || (_InterlockedAdd64((volatile signed __int64 *)v28 + 14, 1uLL),
                *v56 = 1885629269LL,
                Pool2 = v56 + 2,
                v56 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v28 + 1),
              0x70646B55uLL);
          }
          goto LABEL_44;
        }
        if ( v29 != 2 )
        {
          goto LABEL_228;
        }
        DestinationString = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                v28,
                1885629269,
                (unsigned __int64 *)&DestinationString) )
        {
          *(_QWORD *)&DestinationString_8.Length = &v69;
          DestinationString_8.Buffer = (PWCH)&Tag;
          Pool2 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                    (__int64)v28,
                    (__int64)&DestinationString_8,
                    &v63);
          goto LABEL_44;
        }
        v59 = (__int64)ExAllocatePool2(v58, 0xB8uLL, v57);
        if ( !v59 )
        {
          goto LABEL_228;
        }
        _InterlockedAdd64((volatile signed __int64 *)v28 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(v59 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v28,
                 (unsigned __int64 *)v59,
                 DestinationString,
                 BackTrace) )
          {
            Pool2 = (PVOID)(v59 + 16);
            goto LABEL_44;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v28,
                    v59,
                    DestinationString,
                    BackTrace) )
        {
          gpDispInfo = (PVOID)v59;
LABEL_45:
          Heap = RtlAllocateHeap(gpvSharedAlloc, 0, 0x28uLL);
          v15 = (__int64)gpDispInfo;
          *(_QWORD *)gpDispInfo = Heap;
          if ( *(_QWORD *)gpDispInfo )
          {
            if ( (unsigned int)IsDesktopHeapLoggingOn() )
            {
              _InterlockedOr((volatile signed __int32 *)gpsi, 0x100u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFEFF);
            }
            if ( (_BYTE)NlsMbCodePageTag )
            {
              _InterlockedOr((volatile signed __int32 *)gpsi, 2u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFFFD);
            }
            if ( (unsigned int)IsIMMEnabledSystem(v32) )
            {
              _InterlockedOr((volatile signed __int32 *)gpsi, 4u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFFFB);
            }
            v15 = NlsAnsiCodePage;
            LOWORD(v15) = NlsAnsiCodePage - 1255;
            if ( (unsigned __int16)(NlsAnsiCodePage - 1255) <= 1u )
            {
              _InterlockedOr((volatile signed __int32 *)gpsi, 8u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFFF7);
            }
            v67[0] = 1684763477;
            *((_DWORD *)gpsi + 231) = gdwDesktopSectionSize << 10;
            v33 = gpLeakTrackingAllocator;
            v70 = 260LL;
            v71 = 256LL;
            v34 = *(_DWORD *)gpLeakTrackingAllocator;
            if ( !*(_DWORD *)gpLeakTrackingAllocator )
            {
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x100uLL, 'dksU');
              if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v33 + 14, 1uLL);
              }
              goto LABEL_57;
            }
            if ( v34 == 1 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x646B7355u) )
              {
                v60 = ExAllocatePool2((POOL_FLAGS)(v70 & 0xFFFFFFFFFFFFFFFDuLL), 0x110uLL, v67[0]);
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v60;
                if ( !v60
                  || (_InterlockedAdd64((volatile signed __int64 *)v33 + 14, 1uLL),
                      *v60 = 1684763477LL,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v60 + 2),
                      v60 == (_QWORD *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v33 + 1),
                    0x646B7355uLL);
                }
LABEL_57:
                gpkdiStatic = (PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                {
LABEL_58:
                  *(_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = &diStatic;
                  if ( qword_1C028DD88 && (int)qword_1C028DD88() >= 0 && qword_1C028DD90 )
                  {
                    qword_1C028DD90();
                  }
                  if ( qword_1C028DD98 && (int)qword_1C028DD98() >= 0 && qword_1C028DDA0 )
                  {
                    qword_1C028DDA0();
                  }
                  if ( qword_1C028DDA8 && (int)qword_1C028DDA8() >= 0 && qword_1C028DDB0 )
                  {
                    qword_1C028DDB0();
                  }
                  if ( !qword_1C028DDB8
                    || (int)qword_1C028DDB8() < 0
                    || qword_1C028DDC0 && (unsigned int)qword_1C028DDC0() )
                  {
                    GroupedFGBoostProp::s_atom = UserAddAtomToAtomTableEx(
                                                   UserAtomTableHandle,
                                                   (__int64)L"AdditionalFGBoostProp",
                                                   1,
                                                   2LL);
                    if ( GroupedFGBoostProp::s_atom
                      && (!qword_1C028DDC8
                       || (int)qword_1C028DDC8() < 0
                       || qword_1C028DDD0 && (unsigned int)qword_1C028DDD0()) )
                    {
                      if ( (unsigned int)HMInitHandleTable() )
                      {
                        gSharedInfo = (__int64)gpsi;
                        LODWORD(DestinationString) = 0;
                        DestinationString_8 = 0LL;
                        v36 = *(_QWORD *)gpDispInfo;
                        dword_1C02860D8 = gCallerKernelAbiVersion;
                        LODWORD(v63) = gdwPolicyFlags;
                        qword_1C0285EB8 = v36;
                        while ( 1 )
                        {
                          v37 = OpenCacheKeyEx(0LL, 2LL, 131097LL, (int *)&v63);
                          if ( !v37 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"USERProcessHandleQuota");
                          if ( ZwQueryValueKey(
                                 v37,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 KeyValueInformation,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v3 = v75;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v3 = 10000;
                          }
                          ZwClose(v37);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_86;
                          }
                        }
                        v3 = 10000;
LABEL_86:
                        DestinationString_8 = 0LL;
                        gUserProcessHandleQuota = v3;
                        LODWORD(DestinationString) = 0;
                        LODWORD(v63) = gdwPolicyFlags;
                        do
                        {
                          v38 = OpenCacheKeyEx(0LL, 2LL, 131097LL, (int *)&v63);
                          if ( !v38 )
                          {
                            v3 = 10000;
                            goto LABEL_93;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"USERPostMessageLimit");
                          if ( ZwQueryValueKey(
                                 v38,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v76,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v3 = v77;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v3 = 10000;
                          }
                          ZwClose(v38);
                        }
                        while ( (_DWORD)v63 );
                        if ( v3 )
                        {
LABEL_93:
                          v39 = v3;
                          goto LABEL_94;
                        }
                        v39 = -1;
LABEL_94:
                        v40 = gNestedWindowLimit;
                        gUserPostMessageLimit = v39;
                        DestinationString_8 = 0LL;
                        LODWORD(v63) = gdwPolicyFlags;
                        LODWORD(DestinationString) = 0;
                        while ( 1 )
                        {
                          v41 = OpenCacheKeyEx(0LL, 2LL, 131097LL, (int *)&v63);
                          if ( !v41 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"USERNestedWindowLimit");
                          if ( ZwQueryValueKey(
                                 v41,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v78,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v3 = v79;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v3 = v40;
                          }
                          ZwClose(v41);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_100;
                          }
                        }
                        v3 = v40;
LABEL_100:
                        if ( (unsigned int)(v3 - 35) <= 0x41 )
                        {
                          gNestedWindowLimit = v3;
                        }
                        v42 = gpsi;
                        DestinationString_8 = 0LL;
                        LODWORD(DestinationString) = 0;
                        LODWORD(v63) = gdwPolicyFlags;
                        while ( 1 )
                        {
                          v43 = OpenCacheKeyEx(0LL, 40LL, 131097LL, (int *)&v63);
                          if ( !v43 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"Installed");
                          if ( ZwQueryValueKey(
                                 v43,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v80,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v42[560] = v81;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v42[560] = 0;
                          }
                          ZwClose(v43);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_108;
                          }
                        }
                        v42[560] = 0;
LABEL_108:
                        v44 = gpsi;
                        DestinationString_8 = 0LL;
                        LODWORD(DestinationString) = 0;
                        LODWORD(v63) = gdwPolicyFlags;
                        while ( 1 )
                        {
                          v45 = OpenCacheKeyEx(0LL, 41LL, 131097LL, (int *)&v63);
                          if ( !v45 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"Installed");
                          if ( ZwQueryValueKey(
                                 v45,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v82,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v44[561] = v83;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v44[561] = 0;
                          }
                          ZwClose(v45);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_114;
                          }
                        }
                        v44[561] = 0;
LABEL_114:
                        v46 = gpsi;
                        DestinationString_8 = 0LL;
                        LODWORD(DestinationString) = 0;
                        LODWORD(v63) = gdwPolicyFlags;
                        while ( 1 )
                        {
                          v47 = OpenCacheKeyEx(0LL, 45LL, 131097LL, (int *)&v63);
                          if ( !v47 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"R2BuildNumber");
                          if ( ZwQueryValueKey(
                                 v47,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v84,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v46[563] = v85;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v46[563] = 0;
                          }
                          ZwClose(v47);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_120;
                          }
                        }
                        v46[563] = 0;
LABEL_120:
                        v48 = gpsi;
                        DestinationString_8 = 0LL;
                        LODWORD(DestinationString) = 0;
                        LODWORD(v63) = gdwPolicyFlags;
                        while ( 1 )
                        {
                          v49 = OpenCacheKeyEx(0LL, 46LL, 131097LL, (int *)&v63);
                          if ( !v49 )
                          {
                            break;
                          }
                          RtlInitUnicodeString(&DestinationString_8, L"StarterBuildNumber");
                          if ( ZwQueryValueKey(
                                 v49,
                                 &DestinationString_8,
                                 KeyValuePartialInformation,
                                 v86,
                                 0x14u,
                                 (PULONG)&DestinationString) >= 0 )
                          {
                            v48[562] = v87;
                            LODWORD(v63) = 0;
                          }
                          else if ( !(_DWORD)v63 )
                          {
                            v48[562] = 0;
                          }
                          ZwClose(v49);
                          if ( !(_DWORD)v63 )
                          {
                            goto LABEL_126;
                          }
                        }
                        v48[562] = 0;
LABEL_126:
                        Initialize();
                        if ( UIPrivelegeIsolation::fEnforce )
                        {
                          if ( qword_1C028DDD8 && (int)qword_1C028DDD8() >= 0 && qword_1C028DDE0 )
                          {
                            qword_1C028DDE0();
                          }
                          if ( *(_DWORD *)SGDGetUserSessionState(v50) == gServiceSessionId
                            && !gServiceSessionId
                            && qword_1C028DDE8
                            && (int)qword_1C028DDE8() >= 0
                            && qword_1C028DDF0 )
                          {
                            qword_1C028DDF0();
                          }
                        }
                        gdwMDAQThreshold = 5000;
                        gdwMDAQTimeoutDefenseInDepth = 30000;
                        *((_DWORD *)gpsi + 559) &= ~0x20u;
                        if ( qword_1C028DDF8 && (int)qword_1C028DDF8() >= 0 && qword_1C028DE00 )
                        {
                          qword_1C028DE00();
                        }
                        if ( qword_1C028DE08 && (int)qword_1C028DE08() >= 0 && qword_1C028DE10 )
                        {
                          qword_1C028DE10();
                        }
                        v51 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'DSPB');
                        v52 = v51;
                        if ( v51 )
                        {
                          *v51 = 0LL;
                          *((_WORD *)v51 + 4) = 0;
                          v51[2] = -50000000LL;
                          DispBroker::DispBrokerClient::LoadRegistrySettings((DispBroker::DispBrokerClient *)v51);
                          v10 = 0;
                          DispBroker::DispBrokerClient::s_pSessionBroker = v52;
                          if ( !qword_1C028D1C8 || (int)qword_1C028D1C8() < 0 )
                          {
LABEL_145:
                            if ( !qword_1C028DE38
                              || (int)qword_1C028DE38() < 0
                              || qword_1C028DE40 && (unsigned int)qword_1C028DE40(&gSMWP, 4LL) )
                            {
                              goto LABEL_149;
                            }
                            goto LABEL_229;
                          }
                          if ( qword_1C028D1D0 )
                          {
                            v10 = qword_1C028D1D0();
                            if ( v10 >= 0 )
                            {
                              goto LABEL_145;
                            }
                          }
                          else
                          {
                            v10 = -1073741637;
                          }
                        }
                        else
                        {
                          DispBroker::DispBrokerClient::s_pSessionBroker = 0LL;
                          v10 = -1073741801;
                        }
                      }
                    }
                  }
LABEL_229:
                  if ( gpkdiStatic )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpkdiStatic);
                    gpkdiStatic = 0LL;
                  }
                  if ( v10 < 0 )
                  {
                    goto LABEL_149;
                  }
                }
LABEL_232:
                v10 = -1073741801;
LABEL_149:
                UserSessionSwitchLeaveCrit(v15);
                return (unsigned int)v10;
              }
            }
            else if ( v34 == 2 )
            {
              v68 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1684763477, &v68) )
              {
                *(_QWORD *)&DestinationString_8.Length = &v70;
                DestinationString_8.Buffer = (PWCH)v67;
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v33, (__int64)&DestinationString_8, &v71);
                goto LABEL_57;
              }
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v62, 0x110uLL, v61);
              if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v33 + 16, 1uLL);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v73);
                if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
                   + 16 < 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                         (__int64)v33,
                         (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                         v68,
                         v73) )
                  {
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
                    goto LABEL_57;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                            (__int64)v33,
                            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                            v68,
                            v73) )
                {
                  gpkdiStatic = (PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                  goto LABEL_58;
                }
                _InterlockedAdd64((volatile signed __int64 *)v33 + 17, 1uLL);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
              }
            }
            gpkdiStatic = 0LL;
            goto LABEL_232;
          }
          if ( gpDispInfo )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)gpDispInfo);
          }
LABEL_228:
          gpDispInfo = 0LL;
          goto LABEL_229;
        }
        _InterlockedAdd64((volatile signed __int64 *)v28 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v59);
        goto LABEL_228;
      }
    }
  }
  return result;
}
