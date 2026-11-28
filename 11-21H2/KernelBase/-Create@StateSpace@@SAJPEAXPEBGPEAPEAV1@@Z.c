/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001AD0C
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800078CC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     OpenStateExplicit @ 0x18001AB40 (OpenStateExplicit.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001ABA8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001C100 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const char *a2, struct StateSpace **a3)
{
  int UserSidFromToken; // ebx
  int v6; // eax
  PVOID v7; // rdi
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PVOID Sid; // [rsp+70h] [rbp+8h] BYREF

  Sid = 0LL;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &Sid);
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      (unsigned __int64)"GetUserSidFromToken %ws",
      a2);
  }
  else
  {
    v10 = 0;
    *(_OWORD *)P = 0LL;
    v6 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    v7 = P[1];
    UserSidFromToken = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x90,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)"ConvertSidToString %ws",
        a2);
    }
    else
    {
      UserSidFromToken = StateSpace::Create((const unsigned __int16 *)P[1], (const unsigned __int16 *)a2, a3);
      if ( UserSidFromToken < 0 )
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x93,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)UserSidFromToken,
          (unsigned __int64)"Create %ws userSid %ws",
          a2,
          v7);
      else
        UserSidFromToken = 0;
    }
    if ( v7 )
      Common::GlobalHeap::Free(v7);
  }
  Common::GlobalHeap::Free(Sid);
  return (unsigned int)UserSidFromToken;
}
