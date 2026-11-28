/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180292930
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180291CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180293814 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

bool InputGlobalToolHandler::IsNarratorOn(void)
{
  LSTATUS ValueW; // eax
  signed int v1; // ecx
  bool v2; // zf
  bool result; // al
  unsigned int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF
  DWORD v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Narrator\\NoRoam",
             L"RunningState",
             0x10000012u,
             &v5,
             &v4,
             &v6);
  v1 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v1) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_13:
      result = v4;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  LOWORD(v1) = 13;
  if ( v5 != 4 )
  {
    if ( v6 == 4 && (unsigned __int16)(v4 - 48) <= 1u )
    {
      v1 = 0;
      v2 = (_WORD)v4 == 49;
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  if ( v4 > 1 )
  {
LABEL_12:
    v1 = (unsigned __int16)v1 | 0x80070000;
    goto LABEL_13;
  }
  v1 = 0;
  v2 = v4 == 1;
LABEL_5:
  result = v2;
LABEL_14:
  if ( v1 < 0 || !result )
    return FindWindowExW(HWND_MESSAGE, 0LL, L"NarratorUIClass", 0LL) != 0LL;
  return result;
}
