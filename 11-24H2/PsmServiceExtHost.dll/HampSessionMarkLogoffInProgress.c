/*
 * XREFs of ?HampSessionMarkLogoffInProgress@@YAJPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampSessionLogoff@@YAJPEAU_HAM_SESSION@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 */

__int64 __fastcall HampSessionMarkLogoffInProgress(_RTL_SRWLOCK *a1)
{
  int Ptr; // eax
  unsigned int v3; // edi

  HampSessionAcquireLockExclusive(a1);
  Ptr = (int)a1[18].Ptr;
  if ( (Ptr & 2) != 0 )
  {
    v3 = -1073740682;
  }
  else
  {
    LODWORD(a1[18].Ptr) = Ptr | 2;
    v3 = 0;
  }
  HampSessionReleaseLockExclusive((struct _HAM_SESSION *)a1);
  return v3;
}
