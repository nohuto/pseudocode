/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019308
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x1800192A0 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001C100 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, const char *a2, struct StateSpace **a3)
{
  int v5; // eax
  void *v6; // rdi
  unsigned int v7; // ebx
  const char *v9; // rax
  __int64 v10; // rdx
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0;
  v11 = 0LL;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v11);
  v6 = (void *)*((_QWORD *)&v11 + 1);
  v7 = v5;
  if ( v5 < 0 )
  {
    v9 = "ConvertSidToString %ws";
    v10 = 168LL;
LABEL_10:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (unsigned __int64)v9,
      a2);
    goto LABEL_5;
  }
  if ( !*((_QWORD *)&v11 + 1) )
  {
    v9 = "userSidString.GetChars %ws";
    v7 = -2147024809;
    v10 = 171LL;
    goto LABEL_10;
  }
  v7 = StateSpace::Create(*((const unsigned __int16 **)&v11 + 1), (const unsigned __int16 *)a2, a3);
  if ( (v7 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (unsigned __int64)"Create %ws userSid %ws",
      a2,
      v6);
  else
    v7 = 0;
LABEL_5:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v7;
}
