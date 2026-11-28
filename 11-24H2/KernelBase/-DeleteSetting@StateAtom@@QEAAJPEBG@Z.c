/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1801005C4
 * Callers:
 *     _lambda_85bc1a51b4846edbf6c6dc9859de70a3_::operator() @ 0x18013D82C (_lambda_85bc1a51b4846edbf6c6dc9859de70a3_--operator().c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800AD6A0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800ADF90 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801006E0 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, char *a2)
{
  int v4; // ebx
  int Setting; // edi
  const char *v7; // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v4 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v4 >= 0 )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v10);
    if ( Setting < 0 )
    {
      v7 = "FindSetting %ws";
      v8 = 320LL;
    }
    else
    {
      if ( !v10 )
      {
        Setting = -2147020584;
        goto LABEL_6;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v10);
      if ( Setting >= 0 )
      {
        Setting = 0;
LABEL_6:
        RtlReleaseSRWLockExclusive(this + 3);
        return (unsigned int)Setting;
      }
      v7 = "DeleteSettingNode %ws";
      v8 = 323LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (unsigned __int64)v7,
      a2);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x13C,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4,
    (unsigned __int64)"ValidateSettingNameInAtom %ws",
    a2);
  return (unsigned int)v4;
}
