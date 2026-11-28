/*
 * XREFs of _lambda_6c2d3f93d535d6db3ed0963a09d12b12_::operator() @ 0x18000F2CC
 * Callers:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18000F25C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6c2d3f93d535d6db3ed0963a09d12b12_::operator()(__int64 a1)
{
  char **v1; // rax
  char *v2; // r8
  _DWORD *v4; // r10
  int v5; // r9d
  int v6; // edx
  __int64 v7; // r11
  __int64 v8; // rcx
  const char *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  char *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( **(_QWORD **)a1 )
  {
    v1 = *(char ***)(a1 + 8);
    v2 = *v1;
    if ( !*v1 || !*(_WORD *)v2 )
      return 0LL;
    if ( *(_WORD *)v2 != 92 )
    {
      v4 = *(_DWORD **)(a1 + 16);
      v5 = 0;
      v6 = 0;
      v7 = 0LL;
      v8 = 0LL;
      *v4 = 1;
      do
      {
        if ( *(_WORD *)&v2[v8] == 92 )
        {
          if ( v5 == v6 )
          {
            LODWORD(v13) = v6;
            v9 = "i %d";
            v10 = 58LL;
            goto LABEL_18;
          }
          if ( v6 - v5 > 255 )
          {
            LODWORD(v13) = v6;
            v9 = "i %d";
            v10 = 61LL;
            v11 = -2147009078;
            goto LABEL_19;
          }
          v5 = v6 + 1;
          if ( *(_WORD *)&v2[v8 + 2] )
            ++*v4;
        }
        ++v7;
        ++v6;
        v8 = 2 * v7;
      }
      while ( *(_WORD *)&v2[2 * v7] );
      if ( *(_WORD *)&v2[2 * v6 - 2] != 92 && v6 - v5 > 255 )
      {
        LODWORD(v13) = v6;
        v9 = "i %d";
        v10 = 77LL;
        v11 = -2147009078;
        goto LABEL_19;
      }
      return 0LL;
    }
    v13 = *v1;
    v9 = "Path %ws";
    v10 = 44LL;
LABEL_18:
    v11 = -2147024735;
LABEL_19:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v11,
      (int)v9,
      v13);
  }
  else
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL,
      v12);
  }
  return v11;
}
