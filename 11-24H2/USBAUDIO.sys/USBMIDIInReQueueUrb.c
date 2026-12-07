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
  KSPIN_LOCK *v2; // r12
  _DEVICE_OBJECT *v3; // rbp
  KIRQL v5; // si
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdi
  bool v8; // zf
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r13
  int v16; // ebp
  char v17; // r11
  char v18; // dl
  KIRQL v19; // al
  KIRQL v20; // al
  unsigned int v21; // ecx
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+30h] [rbp-68h]
  unsigned int v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+B0h] [rbp+18h]

  v2 = (KSPIN_LOCK *)(Context + 104);
  v3 = DeviceObject;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 13);
  v6 = 16 * *((_DWORD *)Context + 6);
  v7 = (unsigned __int64)*((unsigned int *)Context + 17) << 6;
  v8 = *((_QWORD *)Context + 20) + v7 == 0;
  v9 = *((_QWORD *)Context + 20) + v7;
  v27 = v9;
  v26 = v6;
  if ( !v8 )
  {
    do
    {
      if ( Context[41] )
      {
        break;
      }
      *(_BYTE *)(v9 + 48) = 0;
      v10 = *((_QWORD *)Context + 20) + ((unsigned __int64)((*((_DWORD *)Context + 17) + 1) % v6) << 6);
      KeReleaseSpinLock(v2, v5);
      if ( *(int *)(*(_QWORD *)(v9 + 24) + 48LL) >= 0 )
      {
        v11 = *(_QWORD *)(v9 + 32);
        if ( *(int *)(v11 + 4) >= 0 )
        {
          v12 = *(unsigned int *)(v11 + 36);
          v13 = *(_QWORD *)(v9 + 40);
          if ( (unsigned int)v12 >= 4 )
          {
            v14 = v12 - 4;
            v15 = (unsigned __int64)(unsigned int)v12 >> 2;
            do
            {
              v16 = 0;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
                || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v17 = 0;
              }
              if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v18 = 0;
              }
              if ( v17 || v18 )
              {
                WPP_RECORDER_AND_TRACE_SF_DDDD(
                  WPP_GLOBAL_Control->Logger,
                  v17,
                  v18,
                  WPP_GLOBAL_Control->AutoLogContext,
                  v22,
                  v23,
                  v24,
                  (GUID *)&WPP_99ba1146391b3dae533b87a5bab50736_Traceguids);
              }
              if ( v14 < 4 )
              {
                if ( *(_BYTE *)(v10 + 48)
                  && *(_DWORD *)(*(_QWORD *)(v10 + 32) + 36LL) >= 4u
                  && ((*(_BYTE *)v13 ^ **(_BYTE **)(v10 + 40)) & 0xF0) == 0 )
                {
                  v16 = 1;
                }
              }
              else
              {
                LOBYTE(v16) = ((*(_BYTE *)v13 ^ *(_BYTE *)(v13 + 4)) & 0xF0) == 0;
              }
              USBMidiInAddEventToPinQueue((__int64)Context, (_DWORD *)v13, v16);
              v13 += 4LL;
              v14 -= 4LL;
              --v15;
            }
            while ( v15 );
            v9 = v27;
            v2 = (KSPIN_LOCK *)(Context + 104);
            v3 = DeviceObject;
          }
        }
      }
      if ( !Context[41] )
      {
        USBMidiInInitializeUrbAndIrp(v9);
        v19 = KeAcquireSpinLockRaiseToDpc(v2);
        _InterlockedAdd((volatile signed __int32 *)Context + 16, 1u);
        KeReleaseSpinLock(v2, v19);
        IofCallDriver(v3, *(PIRP *)(v9 + 24));
      }
      v20 = KeAcquireSpinLockRaiseToDpc(v2);
      ++*((_DWORD *)Context + 17);
      v5 = v20;
      v21 = *((_DWORD *)Context + 17);
      if ( 16 * *((_DWORD *)Context + 6) == v21 )
      {
        *((_DWORD *)Context + 17) = 0;
        v21 = 0;
      }
      v9 = *((_QWORD *)Context + 20) + ((unsigned __int64)v21 << 6);
      v27 = v9;
      if ( !*(_BYTE *)(v9 + 48) )
      {
        break;
      }
      v6 = v26;
    }
    while ( v9 );
  }
  Context[72] = 0;
  KeSetEvent((PRKEVENT)(Context + 112), 0, 0);
  KeReleaseSpinLock(v2, v5);
}
