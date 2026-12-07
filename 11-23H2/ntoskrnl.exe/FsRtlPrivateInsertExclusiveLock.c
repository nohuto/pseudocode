/*
 * XREFs of FsRtlPrivateInsertExclusiveLock
 * Callers:
 *     FsRtlPrivateInsertLock
 * Callees:
 *     FsRtlFindFirstOverlappingExclusiveNode
 *     RtlRealSuccessor
 */

PRTL_SPLAY_LINKS __fastcall FsRtlPrivateInsertExclusiveLock(__int64 a1, PRTL_SPLAY_LINKS *a2)
{
  PRTL_SPLAY_LINKS result; // rax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  RTL_SPLAY_LINKS *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0;
  result = (PRTL_SPLAY_LINKS)FsRtlFindFirstOverlappingExclusiveNode(
                               *(_QWORD **)(a1 + 16),
                               (unsigned __int64 *)a2 + 3,
                               (unsigned __int64 *)a2 + 8,
                               &v6,
                               &v5);
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a2 = (PRTL_SPLAY_LINKS)a2;
  if ( !result )
  {
    result = v6;
    if ( !v6 )
    {
      *(_QWORD *)(a1 + 16) = a2;
      return result;
    }
    if ( !v5 )
    {
      goto LABEL_5;
    }
LABEL_7:
    result->LeftChild = (_RTL_SPLAY_LINKS *)a2;
    goto LABEL_6;
  }
  if ( result->RightChild )
  {
    if ( result->LeftChild )
    {
      result = RtlRealSuccessor(result);
    }
    goto LABEL_7;
  }
LABEL_5:
  result->RightChild = (_RTL_SPLAY_LINKS *)a2;
LABEL_6:
  *a2 = result;
  return result;
}
