/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800AD6A0
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800AE194 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1801005C4 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x1800AD9D0 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800ADF90 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, char *a2, struct StateAtomSetting **a3)
{
  int v6; // ebx
  unsigned int v7; // ebx
  struct StateAtomSetting *v8; // rdi
  char *v9; // rax
  int v10; // ecx
  int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v7 = 0;
    *a3 = 0LL;
    while ( v7 < *((_DWORD *)this + 1) )
    {
      v8 = (struct StateAtomSetting *)(*((_QWORD *)this + 2) + v7);
      StateAtom::ValidateSettingNode(this, v8);
      v9 = a2;
      do
      {
        v10 = *(unsigned __int16 *)&v9[(struct StateAtomSetting *)((char *)v8 + 12) - (struct StateAtomSetting *)a2];
        v11 = *(unsigned __int16 *)v9 - v10;
        if ( v11 )
          break;
        v9 += 2;
      }
      while ( v10 );
      if ( !v11 )
      {
        *a3 = v8;
        return 0LL;
      }
      v7 += (*(_DWORD *)v8 + 7) & 0xFFFFFFF8;
    }
    return 0LL;
  }
}
