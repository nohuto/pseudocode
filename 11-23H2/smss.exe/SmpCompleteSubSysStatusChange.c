/*
 * XREFs of SmpCompleteSubSysStatusChange
 * Callers:
 *     SmpDeleteSubSys
 *     SmpReadySubSys
 * Callees:
 *     SmpDisposeSubSysSynch
 */

void __fastcall SmpCompleteSubSysStatusChange(__int64 a1)
{
  HANDLE *v1; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    v1 = (HANDLE *)_InterlockedExchange64((volatile __int64 *)(a1 + 16), 0LL);
    if ( v1 )
    {
      if ( *(_DWORD *)v1 )
      {
        NtSetEvent(v1[1], 0LL);
      }
      else
      {
        SmpDisposeSubSysSynch(v1);
      }
    }
  }
}
