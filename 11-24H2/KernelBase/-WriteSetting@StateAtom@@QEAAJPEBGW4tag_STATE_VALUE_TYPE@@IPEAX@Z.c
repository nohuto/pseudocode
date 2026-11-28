/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800AE194
 * Callers:
 *     _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x18013D534 (_lambda_77bd485fc79900291150c2bd45a8d27c_--operator().c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800AD6A0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800ADC30 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800ADF90 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x18010052C (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801006E0 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180101290 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(__int64 a1, char *a2, unsigned int a3, unsigned int a4, void *Src)
{
  size_t v6; // rdi
  int v9; // ebx
  unsigned __int64 v10; // r15
  int Setting; // r14d
  unsigned int v13; // r12d
  struct StateAtomSetting *v14; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // rdx
  const char *v18; // rax
  int v19; // [rsp+20h] [rbp-68h]
  int v20; // [rsp+40h] [rbp-48h]
  struct StateAtomSetting *v21; // [rsp+58h] [rbp-30h] BYREF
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
    if ( (int)SettingsTypeSystem::ValidateType(a3, v6) >= 0 )
    {
      SettingsTypeSystem::ValidateType(a3, v6);
      v21 = 0LL;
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
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL,
          v19);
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
      v13 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v21);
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
        goto LABEL_14;
      }
      v14 = v21;
      if ( !v21 )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v13);
        if ( Setting >= 0 )
        {
LABEL_12:
          Setting = StateAtom::AppendSetting(a1, (unsigned int)v10, a2, a3, v6, Src);
          if ( Setting >= 0 )
          {
LABEL_13:
            Setting = 0;
LABEL_14:
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
            return (unsigned int)Setting;
          }
          v20 = v10;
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
            v20);
          goto LABEL_14;
        }
        v17 = 279LL;
        goto LABEL_26;
      }
      if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v10 == *(_DWORD *)v21 )
      {
        v15 = *((_DWORD *)v21 + 2);
        *((_DWORD *)v21 + 1) = a3;
        memcpy_0((char *)v14 + 2 * (unsigned int)(v15 + 1) + 12, Src, v6);
        goto LABEL_13;
      }
      v16 = (*(_DWORD *)v21 + 7) & 0xFFFFFFF8;
      if ( v13 > *(_DWORD *)a1 + v16 - *(_DWORD *)(a1 + 4) )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v13 - v16);
        if ( Setting < 0 )
        {
          v17 = 267LL;
LABEL_26:
          v18 = "ReserveBuffer %ws len %u type %u size %u";
          goto LABEL_29;
        }
        Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v21);
        if ( Setting < 0 )
        {
          v18 = "FindSetting %ws len %u type %u size %u";
          v17 = 270LL;
          goto LABEL_29;
        }
        v14 = v21;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v14);
      if ( Setting >= 0 )
        goto LABEL_12;
      v18 = "DeleteSettingNode %ws len %u type %u size %u";
      v17 = 274LL;
LABEL_29:
      v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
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
