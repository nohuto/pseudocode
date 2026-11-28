/*
 * XREFs of _lambda_9dd28d2413f9cb46648c58a127715fed_::operator() @ 0x18013DB68
 * Callers:
 *     GetPublisherRootFolder @ 0x1801190D0 (GetPublisherRootFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A4F68 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_9dd28d2413f9cb46648c58a127715fed_::operator()(__int64 a1)
{
  int PublisherRootFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    PublisherRootFolder = -2147024890;
    v2 = 581LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder);
    return (unsigned int)PublisherRootFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    PublisherRootFolder = -2147024809;
    v2 = 582LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    PublisherRootFolder = -2147024809;
    v2 = 585LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    PublisherRootFolder = -2147024809;
    v2 = 588LL;
    goto LABEL_3;
  }
  PublisherRootFolder = StateSpace::GetPublisherRootFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( PublisherRootFolder != -2147024774 )
  {
    if ( PublisherRootFolder < 0 )
    {
      v2 = 594LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
