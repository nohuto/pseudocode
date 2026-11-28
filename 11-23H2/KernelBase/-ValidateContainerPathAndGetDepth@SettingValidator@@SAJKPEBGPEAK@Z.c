/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18001A378
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180003E10 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001A25C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(char *a1, char *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  __int16 v6; // ax
  int v7; // ecx
  int v8; // r14d
  int v9; // edx
  __int64 v10; // r10
  char *v11; // r9
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rdx
  char *v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a1;
  if ( !a3 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    goto LABEL_15;
  }
  if ( a2 )
  {
    v6 = *(_WORD *)a2;
    if ( *(_WORD *)a2 )
    {
      if ( v6 != 92 )
      {
        v7 = 0;
        v8 = 1;
        v9 = 0;
        v10 = 0LL;
        v11 = a2;
        do
        {
          if ( v6 == 92 )
          {
            if ( v7 == v9 )
            {
              LODWORD(v15) = v9;
              v12 = -2147024735;
              v14 = 58LL;
              goto LABEL_22;
            }
            if ( v9 - v7 > 255 )
            {
              LODWORD(v15) = v9;
              v12 = -2147009078;
              v14 = 61LL;
LABEL_22:
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)v14,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                (const char *)v12,
                (unsigned __int64)"i %d",
                v15);
              v13 = v8 + v4;
              goto LABEL_24;
            }
            v7 = v9 + 1;
            if ( *((_WORD *)v11 + 1) )
              ++v8;
          }
          ++v10;
          ++v9;
          v11 = &a2[2 * v10];
          v6 = *(_WORD *)v11;
        }
        while ( *(_WORD *)v11 );
        if ( *(_WORD *)&a2[2 * v9 - 2] == 92 || v9 - v7 <= 255 )
        {
          v4 += v8;
          goto LABEL_3;
        }
        LODWORD(v15) = v9;
        v12 = -2147009078;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x4D,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          (const char *)0x80073DCALL,
          (unsigned __int64)"i %d",
          v15);
        v13 = v4 + v8;
        goto LABEL_24;
      }
      v12 = -2147024735;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x800700A1LL,
        (unsigned __int64)"Path %ws",
        a2);
LABEL_15:
      v13 = v4;
LABEL_24:
      LODWORD(v15) = v13;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x54,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)v12,
        (unsigned __int64)"Depth %u %u %ws",
        v15,
        v4,
        a2);
      return v12;
    }
  }
LABEL_3:
  if ( v4 <= 0x20 )
  {
    *a3 = v4;
    return 0LL;
  }
  v12 = -2147024735;
  LODWORD(v15) = v4;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x57,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)0x800700A1LL,
    (unsigned __int64)"Depth %u path %ws",
    v15,
    a2);
  return v12;
}
