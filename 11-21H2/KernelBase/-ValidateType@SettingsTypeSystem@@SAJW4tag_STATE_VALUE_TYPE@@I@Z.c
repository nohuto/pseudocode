/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000EA08
 * Callers:
 *     _lambda_d97ce2e2c158f14b0317a8cd394c3f54_::operator() @ 0x18000C14C (_lambda_d97ce2e2c158f14b0317a8cd394c3f54_--operator().c)
 *     _lambda_60d5fca385b0442361445b810841d8dd_::operator() @ 0x18000C29C (_lambda_60d5fca385b0442361445b810841d8dd_--operator().c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18000CC7C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18000CE30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18000E95C (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // ecx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  char *v10; // [rsp+28h] [rbp-20h]
  unsigned int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    LODWORD(v10) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL,
      (int)"IsValueTypeInRange %u size %u",
      v10,
      a2);
    return 2147944030LL;
  }
  v5 = 1;
  if ( a1 <= 20 )
  {
    if ( a1 == 20 )
    {
LABEL_15:
      if ( a2 )
      {
        if ( v2 )
        {
          if ( a2 == v5 )
            return 0LL;
        }
        else if ( !(a2 % v5) )
        {
          return 0LL;
        }
      }
      v9 = 288LL;
      goto LABEL_74;
    }
    if ( a1 <= 10 )
    {
      if ( a1 == 10 )
      {
        v2 = 1;
        goto LABEL_44;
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
              goto LABEL_69;
            }
          }
          v2 = 1;
LABEL_20:
          v5 = 4;
          goto LABEL_15;
        }
        v2 = 1;
        goto LABEL_44;
      }
      v5 = 1;
LABEL_30:
      v2 = 1;
      goto LABEL_15;
    }
    switch ( a1 )
    {
      case 11:
        goto LABEL_30;
      case 12:
        goto LABEL_23;
      case 13:
        if ( a2 <= 0x10000 )
          return 0LL;
        LODWORD(v10) = 13;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x10F,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x80073DC7LL,
          (int)"Type %u size %u",
          v10,
          a2);
        return 2147958215LL;
    }
    if ( a1 == 14 || a1 == 15 || a1 != 16 && (a1 == 17 || a1 == 18) )
    {
      v2 = 1;
      goto LABEL_14;
    }
    v2 = 1;
LABEL_57:
    v5 = 16;
    goto LABEL_15;
  }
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
          goto LABEL_20;
        case 28:
          goto LABEL_14;
      }
    }
LABEL_44:
    v5 = 2;
    goto LABEL_15;
  }
  if ( a1 != 31 )
  {
    if ( a1 == 32 )
    {
      v11 = a2;
      v8 = 1630LL;
      LODWORD(v10) = 32;
      v7 = 275LL;
      return wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)v7,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
               (const char *)v8,
               (unsigned int)"Type %u size %u",
               v10,
               v11);
    }
    if ( a1 == 33 || a1 == 34 )
      goto LABEL_14;
    if ( a1 != 35 )
    {
      if ( a1 == 36 || a1 == 37 )
        goto LABEL_14;
      if ( a1 != 38 )
      {
LABEL_69:
        v11 = a2;
        v7 = 279LL;
        LODWORD(v10) = a1;
        v8 = 1359LL;
        return wil::details::in1diag3::Return_Win32Msg(
                 retaddr,
                 (void *)v7,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v8,
                 (unsigned int)"Type %u size %u",
                 v10,
                 v11);
      }
    }
    goto LABEL_57;
  }
LABEL_23:
  if ( !a2 || (a2 & 1) != 0 )
  {
    v9 = 261LL;
LABEL_74:
    LODWORD(v10) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x800705B6LL,
      (int)"Type %u size %u",
      v10,
      a2);
    return 2147943862LL;
  }
  if ( a2 <= 0x2000 )
    return 0LL;
  LODWORD(v10) = a1;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x108,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x80073DC8LL,
    (int)"Type %u size %u",
    v10,
    a2);
  return 2147958216LL;
}
