/*
 * XREFs of _lambda_7650c45f0201e2dbc8ee2e9965891b93_::operator() @ 0x1800817DC
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x180081780 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_7650c45f0201e2dbc8ee2e9965891b93_::operator()(__int64 a1)
{
  void *v2; // rcx
  char *v3; // rbp
  unsigned int v4; // ebx
  PVOID v5; // rdi
  __int64 v7; // rdx
  const char *v8; // rax
  __int64 v9; // rdx
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct StateSpace *v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = **(void ***)a1;
  if ( v2 )
  {
    v3 = **(char ***)(a1 + 8);
    if ( v3 )
    {
      v13 = 0LL;
      v11 = 0;
      *(_OWORD *)P = 0LL;
      v4 = Common::SidHelper::ConvertSidToString(v2, (struct Common::StringBuffer *)P);
      if ( (v4 & 0x80000000) != 0 )
      {
        v8 = "ConvertSidToString %ws";
        v9 = 157LL;
      }
      else
      {
        v5 = P[1];
        if ( P[1] )
        {
          v4 = StateSpace::Create((const unsigned __int16 *)P[1], v3, &v13);
          if ( (v4 & 0x80000000) == 0 )
          {
            Common::GlobalHeap::Free(v5);
            **(_QWORD **)(a1 + 16) = v13;
            return 0LL;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xA3,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v4,
            (unsigned __int64)"Create %ws userSid %ws",
            v3,
            v5);
          goto LABEL_11;
        }
        v8 = "userSidString.GetChars %ws";
        v4 = -2147024809;
        v9 = 160LL;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v9,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v4,
        (unsigned __int64)v8,
        v3);
LABEL_11:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x78,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        (unsigned __int64)"CreateWithSid %ws",
        **(const char ***)(a1 + 8));
      return v4;
    }
    v7 = 115LL;
  }
  else
  {
    v7 = 114LL;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)0x80070057LL);
  return v4;
}
