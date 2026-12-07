/*
 * XREFs of USBMidiInAddEventToPinQueue
 * Callers:
 *     USBMIDIInReQueueUrb
 * Callees:
 *     Feature_4278424890__private_IsEnabledDeviceUsage
 *     USBMidiInGetCurrentTime
 */

void __fastcall USBMidiInAddEventToPinQueue(__int64 a1, _DWORD *a2)
{
  KSPIN_LOCK *v3; // rbp
  int v4; // esi
  __int64 **v5; // rdi
  KIRQL v6; // r14
  __int64 *i; // rbx
  KSPIN_LOCK *v8; // rsi
  _QWORD *v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // rcx
  __int64 **v12; // rcx
  struct _KSPIN *v13; // rcx
  KSPIN_LOCK *v14; // rcx

  if ( (*(_BYTE *)a2 & 0xFu) >= 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 104);
    v4 = *(unsigned __int8 *)a2 >> 4;
    v5 = (__int64 **)(a1 + 48);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    for ( i = *v5; i != (__int64 *)v5 && *((_DWORD *)i + 5) != v4; i = (__int64 *)*i )
    {
      ;
    }
    if ( !(unsigned int)Feature_4278424890__private_IsEnabledDeviceUsage() )
    {
      KeReleaseSpinLock(v3, v6);
    }
    if ( i == (__int64 *)v5 )
    {
      if ( !(unsigned int)Feature_4278424890__private_IsEnabledDeviceUsage() )
      {
        return;
      }
      v14 = v3;
    }
    else
    {
      v8 = (KSPIN_LOCK *)(*(_QWORD *)(i[3] + 16) + 112LL);
      if ( (unsigned int)Feature_4278424890__private_IsEnabledDeviceUsage() )
      {
        KeAcquireSpinLockAtDpcLevel(v8);
        KeReleaseSpinLockFromDpcLevel(v3);
      }
      else
      {
        v6 = KeAcquireSpinLockRaiseToDpc(v8);
      }
      if ( *((_BYTE *)i + 32) )
      {
        v9 = i + 10;
        v10 = (__int64 *)i[10];
        if ( v10 != i + 10 )
        {
          if ( (_QWORD *)v10[1] != v9
            || (v11 = *v10, *(__int64 **)(*v10 + 8) != v10)
            || (*v9 = v11,
                *(_QWORD *)(v11 + 8) = v9,
                *((_DWORD *)v10 + 6) = *a2,
                v10[2] = USBMidiInGetCurrentTime(),
                v12 = (__int64 **)i[9],
                *v12 != i + 8) )
          {
            __fastfail(3u);
          }
          *v10 = (__int64)(i + 8);
          v10[1] = (__int64)v12;
          *v12 = v10;
          i[9] = (__int64)v10;
        }
        if ( !*((_BYTE *)i + 33) )
        {
          v13 = (struct _KSPIN *)i[3];
          *((_BYTE *)i + 33) = 1;
          KsPinAttemptProcessing(v13, 1u);
        }
      }
      v14 = v8;
    }
    KeReleaseSpinLock(v14, v6);
  }
}
