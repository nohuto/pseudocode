/*
 * XREFs of RootPmeEventDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     ExpressRootPortBuildPmeRequestors
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortPmeEventWorker
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting
 *     memset
 *     PciBus_CancelWWPassive
 *     PciBus_CompleteWWPassive
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciBus_PowerStateM
 *     PciBus_RetireChildPowerIrps
 *     PciBus_SendCancelWWBusPowerAvailablePassive
 *     PciBus_SendD0Unlocked
 *     PciBus_SendWWPassive
 *     PciBus_WakeStateM
 *     WPP_RECORDER_SF_d
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // rdx
  char *v4; // rcx
  NTSTATUS v5; // ebx
  RECORDER_LOG Default; // rax
  NTSTATUS v7; // ebx
  NTSTATUS v8; // ebx
  NTSTATUS v9; // ebx
  PLIST_ENTRY j; // rax
  PLIST_ENTRY k; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  PLIST_ENTRY m; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  PLIST_ENTRY n; // rax
  PLIST_ENTRY ii; // rax
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v21; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  PLIST_ENTRY i; // rax
  _IO_REMOVE_LOCK *v25; // rbx
  NTSTATUS v26; // ebx
  NTSTATUS v27; // ebx
  NTSTATUS v28; // ebx
  PLIST_ENTRY kk; // rax
  PLIST_ENTRY v30; // rdi
  KIRQL v31; // al
  volatile signed __int64 **v32; // rbx
  KIRQL v33; // al
  volatile signed __int64 *v34; // rcx
  volatile signed __int64 *v35; // rdx
  _IO_REMOVE_LOCK *v36; // rdi
  PLIST_ENTRY jj; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 WaitMode; // [rsp+20h] [rbp-698h]
  unsigned int v41[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _QWORD v44[128]; // [rsp+280h] [rbp-438h] BYREF

  memset(Object, 0, sizeof(Object));
  v2 = Object;
  v3 = 10LL;
  v4 = StartContext + 1264;
  do
  {
    *v2 = v4;
    v4 += 24;
    ++v2;
    --v3;
  }
  while ( v3 );
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = KeWaitForMultipleObjects(0xAu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0]
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
          WPP_RECORDER_SF_d(Default, 5u, 5u, 0xAu, (LPGUID)&WPP_f220247755173a7b644c9bef44d81801_Traceguids);
        }
        if ( v5 > 5 )
        {
          break;
        }
        if ( v5 == 5 )
        {
          for ( i = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
                i;
                i = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157) )
          {
            v25 = (_IO_REMOVE_LOCK *)&i[-32];
            PciBus_RetireChildPowerIrps((__int64)&i[-32]);
            IoReleaseRemoveLockEx(v25 + 1, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v5 )
        {
          v7 = v5 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                if ( v9 == STATUS_WAIT_1 )
                {
                  for ( j = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                        j;
                        j = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157) )
                  {
                    PciBus_SendD0Unlocked((__int64)&j[-28]);
                  }
                }
              }
              else
              {
                for ( k = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                      k;
                      k = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157) )
                {
                  PciBus_CancelWWPassive((__int64)&k[-31], v12, v13);
                }
              }
            }
            else
            {
              for ( m = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                    m;
                    m = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157) )
              {
                PciBus_CompleteWWPassive((__int64)&m[-30], v15, v16);
              }
            }
          }
          else
          {
            for ( n = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
                  n;
                  n = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157) )
            {
              PciBus_SendWWPassive((__int64)&n[-29]);
            }
          }
        }
        else
        {
          for ( ii = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
                ii;
                ii = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157) )
          {
            ii->Blink = ii;
            p_Blink = (__int64)&ii[-123].Blink;
            ii->Flink = ii;
            Flink = ii[-122].Flink->Flink;
            v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
            *(_BYTE *)(p_Blink + 1953) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v21);
            if ( *(_DWORD *)(p_Blink + 1976) == 1 )
            {
              ExpressRootPortPmeEventWorker(p_Blink, v22, v23);
            }
            else
            {
              v41[0] = 0;
              ExpressRootPortBuildPmeRequestors(p_Blink, v44, v23, v41, WaitMode);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(p_Blink, (__int64)v44, v41[0]);
              _InterlockedAnd((volatile signed __int32 *)(p_Blink + 1824), 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(p_Blink);
              ExpressRootPortEnableInterrupts(p_Blink);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v26 = v5 - 6;
      if ( v26 )
      {
        break;
      }
      for ( jj = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
            jj;
            jj = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157) )
      {
        v38 = (__int64)&jj[-27];
        if ( LODWORD(jj[-9].Flink) == 3
          && ((*(_DWORD *)(*(_QWORD *)(v38 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          && *(_QWORD *)(v38 + 144)
          || (*(_DWORD *)(v38 + 728) & 0x2000LL) == 0 )
        {
          v39 = 5LL;
          if ( (*(_DWORD *)(v38 + 728) & 0x2000LL) == 0 )
          {
            v39 = 6LL;
          }
          PciBus_WakeStateM(v38, v39, v38);
        }
        else
        {
          PciBus_PowerStateM(v38, 5LL, v38);
        }
      }
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      break;
    }
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 == STATUS_WAIT_1 )
      {
        for ( kk = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
              kk;
              kk = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157) )
        {
          v30 = kk - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive((__int64)&kk[-34]);
          v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v30[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v30[45].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v30[36].Blink, v31);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v30[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v32 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v34 = *v32;
        if ( *v32 == (volatile signed __int64 *)v32 )
        {
          break;
        }
        if ( *((volatile signed __int64 ***)v34 + 1) != v32
          || (v35 = (volatile signed __int64 *)*v34, *(volatile signed __int64 **)(*v34 + 8) != v34) )
        {
          __fastfail(3u);
        }
        *v32 = v35;
        v36 = (_IO_REMOVE_LOCK *)(v34 - 66);
        *((_QWORD *)v35 + 1) = v32;
        *((_QWORD *)v34 + 1) = v34;
        *v34 = (volatile signed __int64)v34;
        _InterlockedAnd64(v34 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v33);
        if ( v36 )
        {
          PciBus_SendCancelWWBusPowerAvailablePassive((__int64)v36);
          if ( (unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting() )
          {
            IoReleaseRemoveLockEx(v36 + 1, (PVOID)0x63507757, 0x20u);
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v33);
    }
  }
  PsTerminateSystemThread(0);
}
