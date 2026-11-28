/*
 * XREFs of AppContainerLookupMoniker @ 0x180017EF0
 * Callers:
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 *     AppXLookupMoniker @ 0x18012D6B0 (AppXLookupMoniker.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180017F78 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 && a2 )
  {
    v8 = 0;
    v7 = 0LL;
    v3 = AppContainerRegistration::LookupMoniker(a1, (struct Common::StringBuffer *)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3);
      v5 = (void *)*((_QWORD *)&v7 + 1);
    }
    else
    {
      v5 = 0LL;
      *a2 = *((_QWORD *)&v7 + 1);
      v4 = 0;
    }
    if ( v5 )
      Common::GlobalHeap::Free(v5);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
  }
  return v4;
}
