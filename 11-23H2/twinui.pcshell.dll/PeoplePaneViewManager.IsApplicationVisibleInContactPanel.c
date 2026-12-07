/*
 * XREFs of ?IsApplicationVisibleInContactPanel@PeoplePaneViewManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowVisibleInContactPanel@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEBGPEAH@Z
 */

__int64 __fastcall PeoplePaneViewManager::IsApplicationVisibleInContactPanel(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        int *a3)
{
  RTL_SRWLOCK *v3; // rdi
  PeoplePaneViewManager *v7; // rcx
  __int64 *Ptr; // rbp
  __int64 *i; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = (__int64 *)this[7].Ptr;
  for ( i = (__int64 *)this[6].Ptr; i != Ptr; i += 2 )
  {
    v11 = *i;
    v13 = 0;
    v12 = *(_QWORD *)(v11 + 48);
    if ( v12 && (int)PeoplePaneViewManager::IsWindowVisibleInContactPanel(v7, v12, a2, &v13) >= 0 && v13 )
    {
      *a3 = 1;
      break;
    }
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return 0LL;
}
