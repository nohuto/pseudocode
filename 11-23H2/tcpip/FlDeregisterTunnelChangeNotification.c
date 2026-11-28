/*
 * XREFs of FlDeregisterTunnelChangeNotification @ 0x1C01C1310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTunnelChangeNotification(__int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  *(_BYTE *)(v1 + 48) = 0;
  return (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 40) + 232LL), 0xFFFFFFFE);
}
