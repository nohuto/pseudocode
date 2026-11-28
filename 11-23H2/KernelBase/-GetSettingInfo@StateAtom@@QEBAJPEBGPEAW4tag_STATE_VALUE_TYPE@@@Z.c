/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001914C
 * Callers:
 *     QueryStateAtomValueInfo @ 0x180019090 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18001A5A8 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18001A870 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(_RTL_SRWLOCK *this, char *a2, enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // ebx
  _RTL_SRWLOCK *v7; // rbx
  int Setting; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v11; // [rsp+50h] [rbp+18h] BYREF

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v11 = 0LL;
    v7 = this + 3;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v11);
    if ( Setting < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x181,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting,
        (unsigned __int64)"FindSetting %ws",
        a2);
    }
    else if ( v11 )
    {
      Setting = 0;
      *(_DWORD *)a3 = *((_DWORD *)v11 + 1);
    }
    else
    {
      Setting = -2147020584;
    }
    RtlReleaseSRWLockShared(v7);
    return (unsigned int)Setting;
  }
}
