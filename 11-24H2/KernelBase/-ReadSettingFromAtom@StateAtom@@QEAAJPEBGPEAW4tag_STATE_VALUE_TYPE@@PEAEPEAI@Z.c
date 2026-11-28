/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800AD77C
 * Callers:
 *     _lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator() @ 0x18013DD7C (_lambda_b062b0b3cd9efb80da40b7a67570ecda_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x1800AD9D0 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800ADF90 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v8; // rbx
  unsigned int v9; // esi
  char *v10; // r15
  int v11; // edi
  struct StateAtomSetting *v12; // rdi
  struct StateAtomSetting *v13; // rsi
  char *v14; // rax
  int v15; // edx
  int v16; // ecx
  int v17; // ecx
  const char *v18; // rax
  __int64 v19; // rdx
  const char *v21; // rax
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = this + 3;
  v9 = 0;
  v10 = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  v11 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v11 < 0 )
  {
    v21 = "ValidateSettingNameInAtom %ws";
    v22 = 156LL;
LABEL_25:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      (int)v21,
      a2);
    goto LABEL_22;
  }
  if ( a3 )
  {
    v11 = SettingValidator::ValidateSettingNameInAtom(a2);
    if ( v11 < 0 )
    {
      v18 = "ValidateSettingNameInAtom %ws";
      v19 = 198LL;
    }
    else
    {
      v11 = SettingValidator::ValidateSettingNameInAtom(a2);
      if ( v11 >= 0 )
      {
        v12 = 0LL;
        while ( (unsigned int)v10 < HIDWORD(this->Ptr) )
        {
          v13 = (struct StateAtomSetting *)((char *)this[2].Ptr + (unsigned int)v10);
          StateAtom::ValidateSettingNode((StateAtom *)this, v13);
          v14 = a2;
          do
          {
            v15 = *(unsigned __int16 *)&v14[(struct StateAtomSetting *)((char *)v13 + 12)
                                          - (struct StateAtomSetting *)a2];
            v16 = *(unsigned __int16 *)v14 - v15;
            if ( v16 )
              break;
            v14 += 2;
          }
          while ( v15 );
          if ( !v16 )
          {
            v12 = v13;
            break;
          }
          LODWORD(v10) = ((*(_DWORD *)v13 + 7) & 0xFFFFFFF8) + (_DWORD)v10;
        }
        if ( v12 )
        {
          *(_DWORD *)a3 = *((_DWORD *)v12 + 1);
          v17 = *((_DWORD *)v12 + 2);
          v9 = *(_DWORD *)v12 - 2 * v17 - 14;
          v10 = (char *)v12 + 2 * (unsigned int)(v17 + 1) + 12;
          v11 = 0;
          goto LABEL_17;
        }
LABEL_21:
        v11 = -2147020584;
LABEL_22:
        RtlReleaseSRWLockShared(v8);
        return (unsigned int)v11;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x196,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v11,
        (int)"ValidateSettingNameInAtom %ws",
        a2);
      v18 = "FindSetting %ws";
      v19 = 202LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      (int)v18,
      a2);
    if ( v11 == -2147020584 )
      goto LABEL_21;
  }
  else
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
  }
LABEL_17:
  if ( v11 < 0 )
  {
    v21 = "ReadSetting %ws";
    v22 = 162LL;
    goto LABEL_25;
  }
  if ( a4 && *a5 >= v9 )
  {
    memcpy_0(a4, v10, v9);
    *a5 = v9;
    RtlReleaseSRWLockShared(v8);
    return 0LL;
  }
  else
  {
    *a5 = v9;
    RtlReleaseSRWLockShared(v8);
    return 2147942522LL;
  }
}
