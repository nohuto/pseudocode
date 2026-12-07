/*
 * XREFs of NtUserGetActiveProcessesDpis
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiCacheSlot
 */

__int64 __fastcall NtUserGetActiveProcessesDpis(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 i; // r10
  unsigned int DpiCacheSlot; // eax
  __int64 v9; // r10

  EnterSharedCrit(a1, a2);
  v6 = 0;
  for ( i = gppiList; i; i = *(_QWORD *)(v9 + 376) )
  {
    DpiCacheSlot = GetDpiCacheSlot(*(unsigned __int16 *)(i + 284));
    if ( DpiCacheSlot != -1 )
    {
      v3 = DpiCacheSlot;
      v2 = (unsigned int)(1 << DpiCacheSlot);
      v6 |= v2;
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return v6;
}
