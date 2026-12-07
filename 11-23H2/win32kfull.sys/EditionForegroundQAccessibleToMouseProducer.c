/*
 * XREFs of EditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?WakeInjectedFlushWaiter@@YAXXZ
 */

__int64 __fastcall EditionForegroundQAccessibleToMouseProducer(__int64 a1, int a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  if ( !gpqForeground || (unsigned __int8)CheckAccess((__int64)&v9, gpqForeground + 432LL) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    MSGLUA_GPQFOREGROUND();
  }
  if ( a3 )
  {
    WakeInjectedFlushWaiter(v6, v5, v7);
  }
  return 0LL;
}
