/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000A168
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000A0D8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     _lambda_b61b9a50bbcff6b28497f5c973d898d2_::operator() @ 0x18000A404 (_lambda_b61b9a50bbcff6b28497f5c973d898d2_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2)
{
  PVOID v2; // rax
  struct StateSpace::BucketRootPath *v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v11; // [rsp+70h] [rbp+20h] BYREF
  PVOID P; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0LL;
  v3 = (StateSpace *)((char *)this + 152);
  P = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    *a2 = v3;
    goto LABEL_4;
  }
  v11 = 0;
  v9[1] = &v11;
  v9[0] = this;
  v9[2] = &P;
  v6 = lambda_b61b9a50bbcff6b28497f5c973d898d2_::operator()(v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v2 = 0LL;
    *(_QWORD *)v3 = P;
    *((_DWORD *)this + 40) = v11;
    P = 0LL;
    *a2 = v3;
LABEL_4:
    v7 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x6B5,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v6,
    (int)"Package %ws",
    *((const char **)this + 3));
  v2 = P;
LABEL_5:
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}
