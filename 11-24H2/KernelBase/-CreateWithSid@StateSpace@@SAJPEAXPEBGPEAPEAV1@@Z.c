/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180085AB0
 * Callers:
 *     _lambda_5d61a185514c92d1ad1255d4e75f8ab8_::operator() @ 0x18013D218 (_lambda_5d61a185514c92d1ad1255d4e75f8ab8_--operator().c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180084A20 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085748 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, char *a2, struct StateSpace **a3)
{
  int v5; // ebx
  unsigned __int16 *v6; // rbx
  int v7; // edi
  unsigned __int16 *v9[2]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0;
  *(_OWORD *)v9 = 0LL;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v5,
      (int)"ConvertSidToString %ws",
      a2);
    if ( v9[1] )
      Common::GlobalHeap::Free(v9[1]);
    return (unsigned int)v5;
  }
  else
  {
    v6 = v9[1];
    if ( v9[1] )
    {
      v7 = StateSpace::Create(v9[1], a2, a3);
      if ( v7 >= 0 )
      {
        Common::GlobalHeap::Free(v6);
        return 0LL;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAF,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v7,
        (int)"Create %ws userSid %ws",
        a2,
        v6);
    }
    else
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x80070057LL,
        (int)"userSidString.GetChars %ws",
        a2);
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v9);
    return (unsigned int)v7;
  }
}
