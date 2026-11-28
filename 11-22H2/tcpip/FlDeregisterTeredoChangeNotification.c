/*
 * XREFs of FlDeregisterTeredoChangeNotification @ 0x1C01C0420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTeredoChangeNotification(__int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  *(_BYTE *)(v1 + 49) = 0;
  return (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 40) + 232LL), 0xFFFFFFFE);
}
