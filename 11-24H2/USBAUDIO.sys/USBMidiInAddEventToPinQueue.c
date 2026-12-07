/*
 * XREFs of USBMidiInAddEventToPinQueue
 * Callers:
 *     USBMIDIInReQueueUrb
 * Callees:
 *     USBMidiInGetCurrentTime
 */

void __fastcall USBMidiInAddEventToPinQueue(__int64 a1, _DWORD *a2, int a3)
{
  KSPIN_LOCK *v6; // rdi
  int v7; // esi
  KIRQL v8; // al
  __int64 *v9; // rcx
  KIRQL v10; // bp
  __int64 *i; // rbx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rcx
  __int64 **v17; // rcx
  struct _KSPIN *v18; // rcx

  if ( (*(_BYTE *)a2 & 0xFu) >= 2 )
  {
    v6 = (KSPIN_LOCK *)(a1 + 104);
    v7 = *(unsigned __int8 *)a2 >> 4;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    v9 = (__int64 *)(a1 + 48);
    v10 = v8;
    for ( i = *(__int64 **)(a1 + 48); ; i = (__int64 *)*i )
    {
      if ( i == v9 )
      {
        v12 = v6;
        goto LABEL_7;
      }
      if ( *((_DWORD *)i + 5) == v7 )
      {
        break;
      }
    }
    v13 = *(_QWORD *)(i[3] + 16);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 112));
    KeReleaseSpinLockFromDpcLevel(v6);
    if ( *((_BYTE *)i + 32) )
    {
      v14 = i + 10;
      v15 = (__int64 *)i[10];
      if ( v15 != i + 10 )
      {
        if ( (_QWORD *)v15[1] != v14
          || (v16 = *v15, *(__int64 **)(*v15 + 8) != v15)
          || (*v14 = v16,
              *(_QWORD *)(v16 + 8) = v14,
              *((_DWORD *)v15 + 6) = *a2,
              v15[2] = USBMidiInGetCurrentTime(),
              *((_DWORD *)v15 + 7) = a3,
              v17 = (__int64 **)i[9],
              *v17 != i + 8) )
        {
          __fastfail(3u);
        }
        *v15 = (__int64)(i + 8);
        v15[1] = (__int64)v17;
        *v17 = v15;
        i[9] = (__int64)v15;
      }
      if ( !*((_BYTE *)i + 33) )
      {
        v18 = (struct _KSPIN *)i[3];
        *((_BYTE *)i + 33) = 1;
        KsPinAttemptProcessing(v18, 1u);
      }
    }
    v12 = (KSPIN_LOCK *)(v13 + 112);
LABEL_7:
    KeReleaseSpinLock(v12, v10);
  }
}
