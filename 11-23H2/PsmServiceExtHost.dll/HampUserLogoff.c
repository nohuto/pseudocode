/*
 * XREFs of ?HampUserLogoff@@YAJPEAU_HAM_USER@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callers:
 *     ?HamSrvLogoffUser@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAEKK@Z
 * Callees:
 *     ?HampHostIdStoreInvalidateForUserSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_USER@@@Z
 *     ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserTerminate@@YAJPEAU_HAM_USER@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 */

__int64 __fastcall HampUserLogoff(_RTL_SRWLOCK *a1, struct _HAM_CLIENT_CONTEXT *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int Ptr; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  _RTL_SRWLOCK *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx

  HampUserAcquireLockExclusive(a1, (__int64)a2);
  Ptr = (int)a1[24].Ptr;
  if ( (Ptr & 1) != 0 )
  {
    v8 = -1073740682;
  }
  else
  {
    LODWORD(a1[24].Ptr) = Ptr | 1;
    v8 = 0;
  }
  HampUserReleaseLockExclusive((struct _HAM_USER *)a1, v6);
  if ( v8 >= 0 )
  {
    v11 = (_RTL_SRWLOCK *)(*((_QWORD *)a1[20].Ptr + 4) & 0xFFFFFFFFFFFFFFFCuLL);
    v8 = HampUserTerminate(a1, v9, v10, a2, a3);
    if ( v8 >= 0 )
    {
      HampHostIdStoreInvalidateForUserSession(v11 + 51, (struct _HAM_USER *)a1);
      v8 = 0;
    }
    HampUserAcquireLockExclusive(a1, v12);
    a1[23].Ptr = 0LL;
    LODWORD(a1[24].Ptr) &= 0xFFFFFFFC;
    HampUserReleaseLockExclusive((struct _HAM_USER *)a1, v13);
  }
  return (unsigned int)v8;
}
