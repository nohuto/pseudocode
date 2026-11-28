/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180017E30
 * Callers:
 *     _lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator() @ 0x180017550 (_lambda_e0656c2770cf9c839f81a51a4ad3880f_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18001A5A8 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18001A870 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18001ABB4 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x18001AD50 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18001ADE8 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(__int64 a1, char *a2, unsigned int a3, unsigned int a4, void *Src)
{
  size_t v6; // rdi
  int v9; // ebx
  unsigned __int64 v10; // r15
  unsigned int v11; // r12d
  int Setting; // r14d
  struct StateAtomSetting *v13; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // rdx
  const char *v18; // rax
  int v19; // [rsp+40h] [rbp-48h]
  struct StateAtomSetting *v20; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      (unsigned __int64)"ValidateSettingNameInAtom %ws",
      a2);
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC8LL,
      (unsigned __int64)"Name %ws len %u",
      a2,
      v6);
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3, (unsigned int)v6) >= 0 )
    {
      SettingsTypeSystem::ValidateType(a3, (unsigned int)v6);
      v20 = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&a2[2 * v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        Setting = -2147024362;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF4,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF4,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL,
          (unsigned __int64)"SizeTToUInt32 %ws len %u type %u",
          a2,
          v6,
          a3);
        return (unsigned int)Setting;
      }
      v11 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v20);
      if ( Setting < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xFC,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Setting,
          (unsigned __int64)"FindSetting %ws %u %u",
          a2,
          v6,
          a3);
        goto LABEL_12;
      }
      v13 = v20;
      if ( !v20 )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11);
        if ( Setting >= 0 )
        {
LABEL_10:
          Setting = StateAtom::AppendSetting(a1, (unsigned int)v10, a2, a3, v6, Src);
          if ( Setting >= 0 )
          {
LABEL_11:
            Setting = 0;
LABEL_12:
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
            return (unsigned int)Setting;
          }
          v19 = v10;
          v18 = "AppendSetting %ws len %u type %u nameLen %u";
          v17 = 283LL;
LABEL_28:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)v17,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)(unsigned int)Setting,
            (unsigned __int64)v18,
            a2,
            v6,
            a3,
            v19);
          goto LABEL_12;
        }
        v17 = 279LL;
        goto LABEL_25;
      }
      if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v10 == *(_DWORD *)v20 )
      {
        v15 = *((_DWORD *)v20 + 2);
        *((_DWORD *)v20 + 1) = a3;
        memcpy_0((char *)v13 + 2 * (unsigned int)(v15 + 1) + 12, Src, v6);
        goto LABEL_11;
      }
      v16 = (*(_DWORD *)v20 + 7) & 0xFFFFFFF8;
      if ( v11 > *(_DWORD *)a1 + v16 - *(_DWORD *)(a1 + 4) )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11 - v16);
        if ( Setting < 0 )
        {
          v17 = 267LL;
LABEL_25:
          v18 = "ReserveBuffer %ws len %u type %u size %u";
          goto LABEL_26;
        }
        Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v20);
        if ( Setting < 0 )
        {
          v18 = "FindSetting %ws len %u type %u size %u";
          v17 = 270LL;
          goto LABEL_26;
        }
        v13 = v20;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v13);
      if ( Setting >= 0 )
        goto LABEL_10;
      v18 = "DeleteSettingNode %ws len %u type %u size %u";
      v17 = 274LL;
LABEL_26:
      v19 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      goto LABEL_28;
    }
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"ValidateType %ws len %u type %u",
      a2,
      v6,
      a3);
  }
  return (unsigned int)v9;
}
