/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700
 * Callers:
 *     _lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator() @ 0x1800173FC (_lambda_c6d7dc3b911500b0b01778b7c2bad8b3_--operator().c)
 *     _lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator() @ 0x180017550 (_lambda_e0656c2770cf9c839f81a51a4ad3880f_--operator().c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180017E30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18001A654 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // ecx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  char *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    LODWORD(v11) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x82,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL,
      (unsigned __int64)"IsValueTypeInRange %u size %u",
      v11,
      a2);
    return 2147944030LL;
  }
  v5 = 1;
  if ( a1 > 20 )
  {
    if ( a1 <= 30 )
    {
      if ( a1 == 30 )
        goto LABEL_15;
      if ( a1 != 21 && a1 != 22 )
      {
        switch ( a1 )
        {
          case 23:
          case 24:
            goto LABEL_20;
          case 25:
          case 26:
            goto LABEL_14;
          case 27:
LABEL_20:
            v5 = 4;
            goto LABEL_15;
          case 28:
            goto LABEL_14;
        }
      }
      goto LABEL_45;
    }
    switch ( a1 )
    {
      case 31:
        goto LABEL_23;
      case 32:
        v12 = a2;
        v7 = 275LL;
        LODWORD(v11) = 32;
        v8 = 1630LL;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v7,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v8,
                 (unsigned __int64)"Type %u size %u",
                 v11,
                 v12);
      case 33:
      case 34:
        goto LABEL_14;
    }
    if ( a1 != 35 )
    {
      if ( a1 == 36 || a1 == 37 )
        goto LABEL_14;
      if ( a1 != 38 )
      {
LABEL_70:
        v12 = a2;
        v7 = 279LL;
        LODWORD(v11) = a1;
        v8 = 1359LL;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v7,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v8,
                 (unsigned __int64)"Type %u size %u",
                 v11,
                 v12);
      }
    }
LABEL_58:
    v5 = 16;
LABEL_15:
    if ( !a2 )
      goto LABEL_71;
    if ( v2 )
    {
      if ( a2 == v5 )
        return 0LL;
      goto LABEL_71;
    }
    if ( a2 % v5 )
    {
LABEL_71:
      v9 = 288LL;
LABEL_76:
      LODWORD(v11) = a1;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v9,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
        (const char *)0x800705B6LL,
        (unsigned __int64)"Type %u size %u",
        v11,
        a2);
      return 2147943862LL;
    }
    if ( a2 <= 0x2000 )
      return 0LL;
    v10 = 292LL;
LABEL_74:
    LODWORD(v11) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x80073DC8LL,
      (unsigned __int64)"Type %u size %u",
      v11,
      a2);
    return 2147958216LL;
  }
  if ( a1 == 20 )
    goto LABEL_15;
  if ( a1 <= 10 )
  {
    if ( a1 == 10 )
    {
      v2 = 1;
LABEL_45:
      v5 = 2;
      goto LABEL_15;
    }
    if ( a1 != 1 )
    {
      if ( a1 != 2 && a1 != 3 )
      {
        if ( a1 != 4 && a1 != 5 )
        {
          if ( a1 == 6 || a1 == 7 )
            goto LABEL_13;
          if ( a1 != 8 )
          {
            if ( a1 == 9 )
            {
LABEL_13:
              v2 = 1;
LABEL_14:
              v5 = 8;
              goto LABEL_15;
            }
            goto LABEL_70;
          }
        }
        v2 = 1;
        goto LABEL_20;
      }
      v2 = 1;
      goto LABEL_45;
    }
    v5 = 1;
LABEL_27:
    v2 = 1;
    goto LABEL_15;
  }
  if ( a1 == 11 )
    goto LABEL_27;
  if ( a1 == 12 )
  {
LABEL_23:
    if ( !a2 || (a2 & 1) != 0 )
    {
      v9 = 261LL;
      goto LABEL_76;
    }
    if ( a2 <= 0x2000 )
      return 0LL;
    v10 = 264LL;
    goto LABEL_74;
  }
  if ( a1 != 13 )
  {
    if ( a1 == 14 || a1 == 15 || a1 != 16 && (a1 == 17 || a1 == 18) )
    {
      v2 = 1;
      goto LABEL_14;
    }
    v2 = 1;
    goto LABEL_58;
  }
  if ( a2 <= 0x10000 )
    return 0LL;
  LODWORD(v11) = a1;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x10F,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x80073DC7LL,
    (unsigned __int64)"Type %u size %u",
    v11,
    a2);
  return 2147958215LL;
}
