/*
 * XREFs of _lambda_bcde38c00bed89198f9276f7b6cf7bc5_::operator() @ 0x18013DEE0
 * Callers:
 *     GetPublisherCacheFolder @ 0x180119000 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800A5F14 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_bcde38c00bed89198f9276f7b6cf7bc5_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  const char **v4; // rdx
  unsigned int *v5; // r9
  unsigned __int16 *v6; // r8
  int PublisherCacheFolder; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 423LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v4 = *(const char ***)(a1 + 8);
  if ( !*v4 || !*(_WORD *)*v4 )
  {
    v3 = 424LL;
    goto LABEL_18;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    v3 = 425LL;
LABEL_18:
    v2 = -2147024809;
    goto LABEL_19;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    v3 = 428LL;
    goto LABEL_18;
  }
  v6 = **(unsigned __int16 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    v3 = 431LL;
    goto LABEL_18;
  }
  PublisherCacheFolder = StateSpace::GetPublisherCacheFolder(**(StateSpace ***)a1, *v4, v6, v5);
  result = 2147942522LL;
  if ( PublisherCacheFolder != -2147024774 )
  {
    if ( PublisherCacheFolder >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1B5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)PublisherCacheFolder,
        (unsigned __int64)"GetPublisherCacheFolder %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)PublisherCacheFolder;
    }
  }
  return result;
}
