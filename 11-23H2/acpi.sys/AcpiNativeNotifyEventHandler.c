/*
 * XREFs of AcpiNativeNotifyEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     AcpiHandleInternalNotify
 *     NotifyHandler
 */

__int64 __fastcall AcpiNativeNotifyEventHandler(__int64 a1)
{
  __int64 v1; // rdx
  volatile signed __int32 *v2; // rbx

  v1 = *(unsigned int *)(a1 + 8);
  v2 = *(volatile signed __int32 **)a1;
  if ( (_DWORD)v1 == 0xFFFF )
  {
    AcpiHandleInternalNotify(*(volatile signed __int32 **)a1);
    v1 = 0LL;
  }
  return NotifyHandler(2LL, v1, (__int64 *)v2, 0LL, 0LL, 0LL);
}
