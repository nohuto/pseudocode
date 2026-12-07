/*
 * XREFs of ?HampPkgEnterInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 */

void __fastcall HampPkgEnterInsertion(_RTL_SRWLOCK *a1)
{
  DWORD *v2; // rdi
  DWORD CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  HampPkgAcquireLockExclusive(a1);
  v2 = (DWORD *)&a1[42];
  while ( 1 )
  {
    CompareAddress = *v2;
    if ( !CompareAddress )
    {
      break;
    }
    HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)a1);
    RtlWaitOnAddress(&a1[42], &CompareAddress, 4uLL, 0LL);
    HampPkgAcquireLockExclusive(a1);
  }
  *v2 = GetCurrentThreadId();
  HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)a1);
}
