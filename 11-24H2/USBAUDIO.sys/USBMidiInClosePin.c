/*
 * XREFs of USBMidiInClosePin
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBMidiInClosePin(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  KIRQL v3; // si
  __int64 v4; // r8
  _QWORD *v5; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(v1 + 152);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2[5] + 104LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 112));
  v4 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v5 = (_QWORD *)v2[1], (_QWORD *)*v5 != v2) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 112));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2[5] + 104LL), v3);
  return 0LL;
}
