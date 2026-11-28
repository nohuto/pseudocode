/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001B7FC
 * Callers:
 *     OpenStateExplicit @ 0x18001B780 (OpenStateExplicit.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006E288 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001BE28 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const char *a2, struct StateSpace **a3)
{
  int UserSidFromToken; // ebx
  PVOID v6; // rbx
  int v7; // esi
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
      (void *)0x81,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      (unsigned __int64)"GetUserSidFromToken %ws",
      a2);
  }
  else
  {
    v10 = 0;
    *(_OWORD *)P = 0LL;
    UserSidFromToken = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    if ( UserSidFromToken < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x85,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)UserSidFromToken,
        (unsigned __int64)"ConvertSidToString %ws",
        a2);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    }
    else
    {
      v6 = P[1];
      v7 = StateSpace::Create((const unsigned __int16 *)P[1], (const unsigned __int16 *)a2, a3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x88,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v7,
          (unsigned __int64)"Create %ws userSid %ws",
          a2,
          v6);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
        UserSidFromToken = v7;
      }
      else
      {
        if ( v6 )
          Common::GlobalHeap::Free(v6);
        UserSidFromToken = 0;
      }
    }
  }
  Common::GlobalHeap::Free(Sid);
  return (unsigned int)UserSidFromToken;
}
