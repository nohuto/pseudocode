/*
 * XREFs of USBMIDIInReQueueUrb
 * Callers:
 *     <none>
 * Callees:
 *     USBMidiInAddEventToPinQueue
 *     USBMidiInInitializeUrbAndIrp
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 */

void __fastcall USBMIDIInReQueueUrb(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v5; // bl
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v8; // ecx
  _DWORD *v9; // r14
  unsigned __int64 v10; // r15
  char v11; // dl
  char v12; // r8
  KIRQL v13; // al
  KIRQL v14; // al
  unsigned int v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]

  v2 = (KSPIN_LOCK *)(Context + 104);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 13);
  v6 = *((_QWORD *)Context + 20) + ((unsigned __int64)*((unsigned int *)Context + 17) << 6);
  while ( v6 )
  {
    if ( Context[41] )
    {
      break;
    }
    *(_BYTE *)(v6 + 48) = 0;
    KeReleaseSpinLock(v2, v5);
    if ( *(int *)(*(_QWORD *)(v6 + 24) + 48LL) >= 0 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      if ( *(int *)(v7 + 4) >= 0 )
      {
        v8 = *(_DWORD *)(v7 + 36);
        v9 = *(_DWORD **)(v6 + 40);
        if ( v8 >= 4 )
        {
          v10 = (unsigned __int64)v8 >> 2;
          do
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
              || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v11 = 0;
            }
            if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v12 = 0;
            }
            if ( v11 || v12 )
            {
              WPP_RECORDER_AND_TRACE_SF_DDDD(
                WPP_GLOBAL_Control->Logger,
                v11,
                v12,
                WPP_GLOBAL_Control->AutoLogContext,
                v16,
                v17,
                v18,
                (GUID *)&WPP_ac12d05b639f33cdcdb47772a6ee2d96_Traceguids);
            }
            USBMidiInAddEventToPinQueue((__int64)Context, v9++);
            --v10;
          }
          while ( v10 );
        }
      }
    }
    if ( !Context[41] )
    {
      USBMidiInInitializeUrbAndIrp(v6);
      v13 = KeAcquireSpinLockRaiseToDpc(v2);
      _InterlockedIncrement((volatile signed __int32 *)Context + 16);
      KeReleaseSpinLock(v2, v13);
      IofCallDriver(DeviceObject, *(PIRP *)(v6 + 24));
    }
    v14 = KeAcquireSpinLockRaiseToDpc(v2);
    ++*((_DWORD *)Context + 17);
    v5 = v14;
    v15 = *((_DWORD *)Context + 17);
    if ( 16 * *((_DWORD *)Context + 6) == v15 )
    {
      *((_DWORD *)Context + 17) = 0;
      v15 = 0;
    }
    v6 = *((_QWORD *)Context + 20) + ((unsigned __int64)v15 << 6);
    if ( !*(_BYTE *)(v6 + 48) )
    {
      break;
    }
  }
  Context[72] = 0;
  KeSetEvent((PRKEVENT)(Context + 112), 0, 0);
  KeReleaseSpinLock(v2, v5);
}
