/*
 * XREFs of RootPmeEventDispatcher @ 0x1C000C840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting @ 0x1C000DB88 (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     PciBus_CancelWWPassive @ 0x1C00177EC (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00178E8 (PciBus_CompleteWWPassive.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018038 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_PowerStateM @ 0x1C0018798 (PciBus_PowerStateM.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0018A74 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0018ECC (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     PciBus_SendD0Unlocked @ 0x1C0018F84 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C00191D4 (PciBus_SendWWPassive.c)
 *     PciBus_WakeStateM @ 0x1C0019980 (PciBus_WakeStateM.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0021D50 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0029330 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0029550 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029964 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0029D78 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // rdx
  char *v4; // rcx
  NTSTATUS v5; // ebx
  int Default; // eax
  int v7; // edx
  NTSTATUS v8; // ebx
  NTSTATUS v9; // ebx
  NTSTATUS v10; // ebx
  PLIST_ENTRY j; // rax
  PLIST_ENTRY k; // rax
  PLIST_ENTRY m; // rax
  PLIST_ENTRY n; // rax
  PLIST_ENTRY ii; // rax
  volatile signed __int32 *p_Blink; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v18; // al
  __int64 v19; // r8
  PLIST_ENTRY i; // rax
  struct _IO_REMOVE_LOCK *v21; // rbx
  NTSTATUS v22; // ebx
  NTSTATUS v23; // ebx
  NTSTATUS v24; // ebx
  PLIST_ENTRY kk; // rax
  PLIST_ENTRY v26; // rdi
  KIRQL v27; // al
  volatile signed __int64 **v28; // rbx
  KIRQL v29; // al
  volatile signed __int64 *v30; // rcx
  volatile signed __int64 *v31; // rdx
  struct _IO_REMOVE_LOCK *v32; // rdi
  PLIST_ENTRY jj; // rax
  PLIST_ENTRY v34; // r8
  __int64 v35; // rdx
  unsigned int v36[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v39[1024]; // [rsp+280h] [rbp-438h] BYREF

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
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
          LOBYTE(v7) = 5;
          WPP_RECORDER_SF_d(Default, v7, 5, 10, (__int64)&WPP_44f0482e9d453083976e6f3a47b4491b_Traceguids, v5);
        }
        if ( v5 > 5 )
          break;
        if ( v5 == 5 )
        {
          for ( i = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
                i;
                i = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157) )
          {
            v21 = (struct _IO_REMOVE_LOCK *)&i[-32];
            PciBus_RetireChildPowerIrps(&i[-32]);
            IoReleaseRemoveLockEx(v21 + 1, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v5 )
        {
          v8 = v5 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                if ( v10 == 1 )
                {
                  for ( j = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                        j;
                        j = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157) )
                  {
                    PciBus_SendD0Unlocked(&j[-28]);
                  }
                }
              }
              else
              {
                for ( k = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                      k;
                      k = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157) )
                {
                  PciBus_CancelWWPassive(&k[-31]);
                }
              }
            }
            else
            {
              for ( m = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                    m;
                    m = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157) )
              {
                PciBus_CompleteWWPassive(&m[-30]);
              }
            }
          }
          else
          {
            for ( n = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
                  n;
                  n = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157) )
            {
              PciBus_SendWWPassive(&n[-29]);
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
            p_Blink = (volatile signed __int32 *)&ii[-123].Blink;
            ii->Flink = ii;
            Flink = ii[-122].Flink->Flink;
            v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
            *((_BYTE *)p_Blink + 1953) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v18);
            if ( *((_DWORD *)p_Blink + 494) == 1 )
            {
              ExpressRootPortPmeEventWorker(p_Blink);
            }
            else
            {
              v36[0] = 0;
              ExpressRootPortBuildPmeRequestors(p_Blink, v39, v19, v36);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(p_Blink, v39, v36[0]);
              _InterlockedAnd(p_Blink + 456, 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(p_Blink);
              ExpressRootPortEnableInterrupts(p_Blink);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v22 = v5 - 6;
      if ( v22 )
        break;
      for ( jj = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
            jj;
            jj = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157) )
      {
        v34 = jj - 27;
        if ( LODWORD(jj[-9].Flink) == 3
          && (((__int64)v34[8].Blink[4].Blink & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          && v34[9].Flink
          || ((__int64)v34[45].Blink & 0x2000LL) == 0 )
        {
          v35 = 5LL;
          if ( ((__int64)v34[45].Blink & 0x2000LL) == 0 )
            v35 = 6LL;
          PciBus_WakeStateM(v34, v35);
        }
        else
        {
          PciBus_PowerStateM(v34, 5LL);
        }
      }
    }
    v23 = v22 - 1;
    if ( !v23 )
      break;
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 == 1 )
      {
        for ( kk = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
              kk;
              kk = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157) )
        {
          v26 = kk - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive(&kk[-34]);
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v26[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v26[45].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v26[36].Blink, v27);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v26[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v28 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v30 = *v28;
        if ( *v28 == (volatile signed __int64 *)v28 )
          break;
        if ( *((volatile signed __int64 ***)v30 + 1) != v28
          || (v31 = (volatile signed __int64 *)*v30, *(volatile signed __int64 **)(*v30 + 8) != v30) )
        {
          __fastfail(3u);
        }
        *v28 = v31;
        v32 = (struct _IO_REMOVE_LOCK *)(v30 - 66);
        *((_QWORD *)v31 + 1) = v28;
        *((_QWORD *)v30 + 1) = v30;
        *v30 = (volatile signed __int64)v30;
        _InterlockedAnd64(v30 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v29);
        if ( v32 )
        {
          PciBus_SendCancelWWBusPowerAvailablePassive(v32);
          if ( (unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting() )
            IoReleaseRemoveLockEx(v32 + 1, (PVOID)0x63507757, 0x20u);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v29);
    }
  }
  PsTerminateSystemThread(0);
}
