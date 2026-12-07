/*
 * XREFs of xxxDestroyThreadDDEObject
 * Callers:
 *     NtUserCsDdeUninitialize
 *     NtUserDdeInitialize
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxDestroyThreadDDEObject(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  __int64 *v6; // rdi
  _QWORD *j; // rax
  _QWORD *i; // rax

  if ( *(_BYTE *)(_HMPheFromObject((__int64)a2) + 24) != 9
    || (*(_BYTE *)(_HMPheFromObject((__int64)a2) + 25) & 1) != 0
    || *(_QWORD *)(_HMPkheFromObject((__int64)a2) + 8) != a1 )
  {
    return 0LL;
  }
  v4 = (_QWORD *)psiiList;
  if ( a2 == (_QWORD *)psiiList )
  {
    psiiList = a2[3];
  }
  else
  {
    for ( i = *(_QWORD **)(psiiList + 24LL); i != a2; i = (_QWORD *)i[3] )
    {
      v4 = i;
    }
    v4[3] = a2[3];
  }
  v5 = *(_QWORD **)(a1 + 632);
  if ( a2 == v5 )
  {
    *(_QWORD *)(a1 + 632) = a2[4];
  }
  else
  {
    for ( j = (_QWORD *)v5[4]; j != a2; j = (_QWORD *)j[4] )
    {
      v5 = j;
    }
    v5[4] = a2[4];
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a2) )
  {
    v6 = (__int64 *)a2[6];
    if ( HMAssignmentUnlock((__int64)(a2 + 6)) )
    {
      HMFreeObject((__int64)a2);
      xxxDestroyWindow(v6);
    }
    else
    {
      HMFreeObject((__int64)a2);
    }
  }
  return 1LL;
}
