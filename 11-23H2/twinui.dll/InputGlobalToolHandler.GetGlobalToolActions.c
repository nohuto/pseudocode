/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        PCNZWCH lpString1,
        int a2,
        _BYTE *a3,
        char a4,
        _QWORD *a5)
{
  const WCHAR *v6; // r8
  unsigned int v7; // ebx
  _QWORD *v8; // rsi
  wchar_t **v9; // rdi
  unsigned int v10; // r12d
  unsigned int i; // r15d
  const WCHAR *lpString2; // rcx
  __int64 cchCount2; // rax
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v18; // [rsp+78h] [rbp+10h] BYREF
  char v19; // [rsp+88h] [rbp+20h]

  v19 = a4;
  v6 = lpString1;
  v7 = 0;
  *a3 = 0;
  v8 = a5;
  if ( a5 )
  {
    a5[1] = *a5;
  }
  v9 = 0LL;
  v10 = 0;
  if ( a2 == 2 )
  {
    v9 = &off_1805479A0;
    v10 = 8;
  }
  else if ( a2 == 4 )
  {
    v9 = &off_1805476D0;
    v10 = 18;
  }
  for ( i = 0; i < v10; ++i )
  {
    lpString2 = v9[5 * i];
    cchCount2 = -1LL;
    do
    {
      ++cchCount2;
    }
    while ( lpString2[cchCount2] );
    if ( CompareStringW(0x7Fu, 1u, v6, cchCount2, lpString2, cchCount2) == 2 )
    {
      *a3 = 1;
      if ( v8 )
      {
        try
        {
          if ( v19 )
          {
            while ( v7 < LODWORD(v9[5 * i + 4]) )
            {
              v18 = v9[5 * i + 3][v7];
              std::vector<int>::push_back(v8, &v18);
              ++v7;
            }
          }
          else
          {
            while ( v7 < LODWORD(v9[5 * i + 2]) )
            {
              v18 = v9[5 * i + 1][v7];
              std::vector<int>::push_back(v8, &v18);
              ++v7;
            }
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x35C,
                                 (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                                 v14);
        }
      }
      return 0LL;
    }
    v6 = lpString1;
  }
  return 0LL;
}
