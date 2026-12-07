/*
 * XREFs of USBMidiInClosePin
 * Callers:
 *     <none>
 * Callees:
 *     Feature_4278424890__private_IsEnabledDeviceUsage
 */

__int64 __fastcall USBMidiInClosePin(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  KIRQL v3; // si
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(v1 + 152);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2[5] + 104LL));
  if ( !(unsigned int)Feature_4278424890__private_IsEnabledDeviceUsage() )
  {
    v6 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) == v2 )
    {
      v7 = (_QWORD *)v2[1];
      if ( (_QWORD *)*v7 == v2 )
      {
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        goto LABEL_8;
      }
    }
LABEL_9:
    __fastfail(3u);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 112));
  v4 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 )
  {
    goto LABEL_9;
  }
  v5 = (_QWORD *)v2[1];
  if ( (_QWORD *)*v5 != v2 )
  {
    goto LABEL_9;
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 112));
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2[5] + 104LL), v3);
  return 0LL;
}
