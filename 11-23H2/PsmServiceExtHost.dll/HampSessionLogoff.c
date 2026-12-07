/*
 * XREFs of ?HampSessionLogoff@@YAJPEAU_HAM_SESSION@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callers:
 *     ?HamSrvLogoffSession@@YAJPEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     ?HampHostIdStoreInvalidateForSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_SESSION@@@Z
 *     ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionTerminate@@YAJPEAU_HAM_SESSION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 */

__int64 __fastcall HampSessionLogoff(_RTL_SRWLOCK *a1, struct _HAM_CLIENT_CONTEXT *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int Ptr; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx

  HampSessionAcquireLockExclusive(a1, (__int64)a2);
  Ptr = (int)a1[18].Ptr;
  if ( (Ptr & 2) != 0 )
  {
    v8 = -1073740682;
  }
  else
  {
    LODWORD(a1[18].Ptr) = Ptr | 2;
    v8 = 0;
  }
  HampSessionReleaseLockExclusive((struct _HAM_SESSION *)a1, v6);
  if ( v8 >= 0 )
  {
    v8 = HampSessionTerminate(a1, v9, v10, a2, a3);
    if ( v8 >= 0 )
    {
      HampHostIdStoreInvalidateForSession(
        (_RTL_SRWLOCK *)(((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) + 408),
        (struct _HAM_SESSION *)a1);
      v8 = 0;
    }
    HampSessionAcquireLockExclusive(a1, v11);
    LODWORD(a1[18].Ptr) &= ~2u;
    HampSessionReleaseLockExclusive((struct _HAM_SESSION *)a1, v12);
  }
  return (unsigned int)v8;
}
