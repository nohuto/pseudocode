/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18001A5A8
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180017E30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18001914C (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18001A434 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x18001AC14 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18001A654 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18001A870 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, char *a2, struct StateAtomSetting **a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  struct StateAtomSetting *v8; // rbx
  char *v9; // rax
  int v10; // edx
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x196,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"ValidateSettingNameInAtom %ws",
      a2);
    return (unsigned int)v6;
  }
  else
  {
    v7 = 0;
    *a3 = 0LL;
    if ( *((_DWORD *)this + 1) )
    {
      while ( 1 )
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
          break;
        v7 += (*(_DWORD *)v8 + 7) & 0xFFFFFFF8;
        if ( v7 >= *((_DWORD *)this + 1) )
          return 0LL;
      }
      *a3 = v8;
    }
    return 0LL;
  }
}
