/*
 * XREFs of MiPfIssueCoalesceCandidates
 * Callers:
 *     MiPfCoalesceAndIssueIOs
 * Callees:
 *     MiIssueHardFaultIo
 *     MiPfIssueCoalescedSupport
 */

__int64 __fastcall MiPfIssueCoalesceCandidates(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  char *v6; // rax
  char **v7; // rcx
  signed __int16 *v8; // rbx
  __int64 v9; // rax
  signed __int16 **v10; // rax

  v3 = 0;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
  {
    v6 = MiPfIssueCoalescedSupport((signed __int16 **)a1, a2);
    if ( !v6 )
    {
      v3 = -1073741670;
      goto LABEL_6;
    }
    v7 = *(char ***)(a3 + 8);
    if ( *v7 == (char *)a3 )
    {
      *(_QWORD *)v6 = a3;
      *((_QWORD *)v6 + 1) = v7;
      *v7 = v6;
      *(_QWORD *)(a3 + 8) = v6;
      goto LABEL_6;
    }
LABEL_11:
    __fastfail(3u);
  }
LABEL_6:
  while ( 1 )
  {
    v8 = *(signed __int16 **)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
      return v3;
    }
    if ( *((_QWORD *)v8 + 1) != a1 )
    {
      goto LABEL_11;
    }
    v9 = *(_QWORD *)v8;
    if ( *(signed __int16 **)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(v9 + 8) = a1;
    MiIssueHardFaultIo((__int64)v8, 0, 0LL);
    v10 = *(signed __int16 ***)(a3 + 8);
    if ( *v10 != (signed __int16 *)a3 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)v8 = a3;
    *((_QWORD *)v8 + 1) = v10;
    *v10 = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
}
