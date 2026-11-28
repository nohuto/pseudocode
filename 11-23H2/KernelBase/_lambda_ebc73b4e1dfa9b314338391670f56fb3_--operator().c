/*
 * XREFs of _lambda_ebc73b4e1dfa9b314338391670f56fb3_::operator() @ 0x18014A1C8
 * Callers:
 *     GetPublisherCacheFolder @ 0x18014A5B0 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18014C63C (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_ebc73b4e1dfa9b314338391670f56fb3_::operator()(__int64 a1)
{
  StateSpace *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rdx
  unsigned int *v6; // r9
  unsigned __int16 *v7; // r8
  int PublisherCacheFolder; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateSpace ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 340LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v5 = **(const unsigned __int16 ***)(a1 + 8);
  if ( !v5 || !*v5 )
  {
    v4 = 341LL;
    goto LABEL_18;
  }
  v6 = **(unsigned int ***)(a1 + 16);
  if ( !v6 )
  {
    v4 = 342LL;
LABEL_18:
    v3 = -2147024809;
    goto LABEL_19;
  }
  if ( *v6 && !**(_QWORD **)(a1 + 24) )
  {
    v4 = 345LL;
    goto LABEL_18;
  }
  v7 = **(unsigned __int16 ***)(a1 + 24);
  if ( v7 && !*v6 )
  {
    v4 = 348LL;
    goto LABEL_18;
  }
  PublisherCacheFolder = StateSpace::GetPublisherCacheFolder(v2, v5, v7, v6);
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
        (void *)0x162,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)PublisherCacheFolder,
        (unsigned __int64)"GetPublisherCacheFolder %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)PublisherCacheFolder;
    }
  }
  return result;
}
