/*
 * XREFs of ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18001A654
 * Callers:
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18001A504 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18001A5A8 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall StateAtom::ValidateSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // edi
  const char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // rax
  char *v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((_QWORD *)this + 2) + *((unsigned int *)this + 1);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    v10 = (char *)a2 + 12;
    v11 = 522LL;
LABEL_11:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      (unsigned __int64)"Name %ws",
      v10);
    return 2147942409LL;
  }
  v4 = *(unsigned int *)a2;
  v5 = (char *)a2 + v4;
  v6 = *((unsigned int *)a2 + 2);
  if ( (unsigned __int64)v5 > v3 )
  {
    v10 = (char *)a2 + 12;
    v11 = 528LL;
    goto LABEL_11;
  }
  if ( (char *)a2 + 2 * v6 + 12 > v5 - 2 )
  {
    v10 = (char *)a2 + 12;
    v11 = 532LL;
    goto LABEL_11;
  }
  if ( (unsigned int)(v6 - 1) > 0xFE )
  {
    v15 = v6;
    v12 = 537LL;
LABEL_13:
    v14 = (char *)a2 + 12;
    v13 = "Name %ws len %u";
LABEL_14:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070009LL,
      (unsigned __int64)v13,
      v14,
      v15);
    return 2147942409LL;
  }
  if ( *((_WORD *)a2 + v6 + 6) )
  {
    v15 = v6;
    v12 = 541LL;
    goto LABEL_13;
  }
  v7 = (unsigned int)(v4 - 2 * v6 - 14);
  if ( (unsigned int)v7 > 0x2000 )
  {
    v15 = v7;
    v14 = (char *)a2 + 12;
    v12 = 546LL;
    v13 = "Name %ws bufLen %u";
    goto LABEL_14;
  }
  v8 = SettingsTypeSystem::ValidateType(*((unsigned int *)a2 + 1), v7);
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x227,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v8,
    (unsigned __int64)"ValidateType %ws type %u bufLen %u",
    (const char *)a2 + 12,
    *((_DWORD *)a2 + 1),
    *(_DWORD *)a2 - 2 * *((_DWORD *)a2 + 2) - 14);
  return (unsigned int)v8;
}
