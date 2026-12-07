/*
 * XREFs of StorExtReleaseMSISpinLock
 * Callers:
 *     <none>
 * Callees:
 *     RaidpPortGetAdapter
 */

void __fastcall StorExtReleaseMSISpinLock(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *Adapter; // rax
  __int64 v4; // r9
  KIRQL v5; // r10

  Adapter = RaidpPortGetAdapter(a1, a2, a3, (unsigned int)a2);
  if ( Adapter )
  {
    KeReleaseInterruptSpinLock(*(PKINTERRUPT *)(*((_QWORD *)Adapter + 536) + 48 * v4 + 24), v5);
  }
}
