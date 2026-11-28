/*
 * XREFs of RootPmeEventDispatcher @ 0x1C000D150
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortEnableInterrupts @ 0x1C000D5E8 (ExpressRootPortEnableInterrupts.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     WPP_RECORDER_SF_L @ 0x1C0017F3C (WPP_RECORDER_SF_L.c)
 *     PciBus_CancelWWPassive @ 0x1C00184D8 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00185D4 (PciBus_CompleteWWPassive.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0018CF8 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_PowerStateM @ 0x1C0019458 (PciBus_PowerStateM.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0019734 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0019B0C (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     PciBus_SendD0Unlocked @ 0x1C0019BC8 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C0019E18 (PciBus_SendWWPassive.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001FCA0 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C00269F0 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0026C08 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0027118 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // rdx
  char *v4; // rcx
  NTSTATUS v5; // ebx
  int Default; // eax
  int v7; // edx
  int v8; // r9d
  NTSTATUS v9; // ebx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  PLIST_ENTRY v12; // rax
  PLIST_ENTRY v13; // rax
  PLIST_ENTRY v14; // rax
  PLIST_ENTRY v15; // rax
  PLIST_ENTRY v16; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v18; // al
  __int64 v19; // r8
  PLIST_ENTRY v20; // rax
  struct _IO_REMOVE_LOCK *v21; // rbx
  PLIST_ENTRY v22; // rax
  NTSTATUS v23; // ebx
  NTSTATUS v24; // ebx
  NTSTATUS v25; // ebx
  PLIST_ENTRY v26; // rdi
  KIRQL v27; // al
  PLIST_ENTRY v28; // rax
  volatile signed __int64 **v29; // rbx
  KIRQL v30; // al
  volatile signed __int64 *v31; // rdx
  volatile signed __int64 *v32; // rcx
  volatile signed __int64 *v33; // rdi
  PLIST_ENTRY v34; // rcx
  __int64 v35; // rdx
  PLIST_ENTRY v36; // rax
  unsigned int v37[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v40[1024]; // [rsp+280h] [rbp-438h] BYREF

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
          WPP_RECORDER_SF_L(Default, v7, 5, v8, (__int64)&WPP_514e275600ac3d92f5d752cb8e7a0ddd_Traceguids, v5);
        }
        if ( v5 > 5 )
          break;
        if ( v5 == 5 )
        {
          while ( 1 )
          {
            v22 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
            if ( !v22 )
              break;
            v21 = (struct _IO_REMOVE_LOCK *)&v22[-32];
            PciBus_RetireChildPowerIrps(&v22[-32]);
            IoReleaseRemoveLockEx(v21 + 1, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v5 )
        {
          v9 = v5 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                if ( v11 == 1 )
                {
                  while ( 1 )
                  {
                    v12 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                    if ( !v12 )
                      break;
                    PciBus_SendD0Unlocked(&v12[-28]);
                  }
                }
              }
              else
              {
                while ( 1 )
                {
                  v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v13 )
                    break;
                  PciBus_CancelWWPassive(&v13[-31]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v14 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                if ( !v14 )
                  break;
                PciBus_CompleteWWPassive(&v14[-30]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v15 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
              if ( !v15 )
                break;
              PciBus_SendWWPassive(&v15[-29]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v20 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
            if ( !v20 )
              break;
            v20->Blink = v20;
            v16 = v20 - 120;
            v20->Flink = v20;
            Flink = v20[-120].Blink->Flink;
            v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
            BYTE1(v16[119].Blink) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v18);
            if ( LODWORD(v16[121].Flink) == 1 )
            {
              ExpressRootPortPmeEventWorker(v16);
            }
            else
            {
              v37[0] = 0;
              ExpressRootPortBuildPmeRequestors(v16, v40, v19, v37);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(v16, v40, v37[0]);
              _InterlockedAnd((volatile signed __int32 *)&v16[111].Blink, 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(v16);
              ExpressRootPortEnableInterrupts(v16);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v23 = v5 - 6;
      if ( v23 )
        break;
      while ( 1 )
      {
        v36 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v36 )
          break;
        v34 = v36 - 27;
        if ( LODWORD(v36[-9].Flink) == 3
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
    v24 = v23 - 1;
    if ( !v24 )
      break;
    v25 = v24 - 1;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        while ( 1 )
        {
          v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v28 )
            break;
          v26 = v28 - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v28[-34]);
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v26[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v26[45].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v26[36].Blink, v27);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v26[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v29 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v31 = *v29;
        if ( *v29 == (volatile signed __int64 *)v29 )
          break;
        if ( *((volatile signed __int64 ***)v31 + 1) != v29
          || (v32 = (volatile signed __int64 *)*v31, *(volatile signed __int64 **)(*v31 + 8) != v31) )
        {
          __fastfail(3u);
        }
        *v29 = v32;
        v33 = v31 - 66;
        *((_QWORD *)v32 + 1) = v29;
        *((_QWORD *)v31 + 1) = v31;
        *v31 = (volatile signed __int64)v31;
        _InterlockedAnd64(v31 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v30);
        if ( v33 )
          PciBus_SendCancelWWBusPowerAvailablePassive(v33);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v30);
    }
  }
  PsTerminateSystemThread(0);
}
