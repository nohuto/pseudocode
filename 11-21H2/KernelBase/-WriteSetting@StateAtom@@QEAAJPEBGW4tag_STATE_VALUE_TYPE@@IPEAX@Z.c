/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18000CE30
 * Callers:
 *     _lambda_60d5fca385b0442361445b810841d8dd_::operator() @ 0x18000C29C (_lambda_60d5fca385b0442361445b810841d8dd_--operator().c)
 * Callees:
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18000B8F0 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18000BBF0 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x18000BCD0 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18000E8B0 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000EA08 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18000ED70 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(__int64 a1, char *a2, unsigned int a3, unsigned int a4, void *Src)
{
  size_t v6; // rsi
  int v9; // ebx
  unsigned __int64 v10; // r15
  unsigned int v11; // r12d
  int Setting; // edi
  struct StateAtomSetting *v13; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  const char *v17; // rax
  __int64 v18; // rdx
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
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      (int)"ValidateSettingNameInAtom %ws",
      a2);
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC8LL,
      (int)"Name %ws len %u",
      a2,
      v6);
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3, (unsigned int)v6) >= 0 )
    {
      SettingsTypeSystem::ValidateType(a3, (unsigned int)v6);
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
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL,
          (int)"SizeTToUInt32 %ws len %u type %u",
          a2,
          v6,
          a3);
        return (unsigned int)Setting;
      }
      v11 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v21);
      if ( Setting < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xFC,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Setting,
          (int)"FindSetting %ws %u %u",
          a2,
          v6,
          a3);
        goto LABEL_12;
      }
      v13 = v21;
      if ( v21 )
      {
        if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v10 == *(_DWORD *)v21 )
        {
          v15 = *((_DWORD *)v21 + 2);
          *((_DWORD *)v21 + 1) = a3;
          memcpy_0((char *)v13 + 2 * (unsigned int)(v15 + 1) + 12, Src, v6);
          goto LABEL_11;
        }
        v16 = (*(_DWORD *)v21 + 7) & 0xFFFFFFF8;
        if ( v11 > *(_DWORD *)a1 + v16 - *(_DWORD *)(a1 + 4) )
        {
          Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11 - v16);
          if ( Setting < 0 )
          {
            v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
            v17 = "ReserveBuffer %ws len %u type %u size %u";
            v18 = 267LL;
            goto LABEL_31;
          }
          Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v21);
          if ( Setting < 0 )
          {
            v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
            v17 = "FindSetting %ws len %u type %u size %u";
            v18 = 270LL;
            goto LABEL_31;
          }
          v13 = v21;
        }
        Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v13);
        if ( Setting < 0 )
        {
          v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
          v17 = "DeleteSettingNode %ws len %u type %u size %u";
          v18 = 274LL;
          goto LABEL_31;
        }
      }
      else
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11);
        if ( Setting < 0 )
        {
          v20 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
          v17 = "ReserveBuffer %ws len %u type %u size %u";
          v18 = 279LL;
          goto LABEL_31;
        }
      }
      Setting = StateAtom::AppendSetting(a1, v10, (const wchar_t *)a2, a3, v6, Src);
      if ( Setting >= 0 )
      {
LABEL_11:
        Setting = 0;
LABEL_12:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        return (unsigned int)Setting;
      }
      v20 = v10;
      v17 = "AppendSetting %ws len %u type %u nameLen %u";
      v18 = 283LL;
LABEL_31:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v18,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting,
        (int)v17,
        a2,
        v6,
        a3,
        v20);
      goto LABEL_12;
    }
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      (int)"ValidateType %ws len %u type %u",
      a2,
      v6,
      a3);
  }
  return (unsigned int)v9;
}
