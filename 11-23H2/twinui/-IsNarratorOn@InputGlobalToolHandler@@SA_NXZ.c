/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A9BDC
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029B970 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A9014 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802AAA34 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

char InputGlobalToolHandler::IsNarratorOn(void)
{
  LSTATUS ValueW; // eax
  int v1; // ecx
  bool v2; // zf
  char v3; // dl
  bool v4; // sf
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  v8 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Narrator\\NoRoam",
             L"RunningState",
             0x10000012u,
             &v7,
             &v6,
             &v8);
  v1 = ValueW;
  if ( !ValueW )
  {
    if ( v7 == 4 )
    {
      if ( v6 <= 1 )
      {
        v1 = 0;
        v2 = v6 == 1;
LABEL_8:
        v3 = v2;
        goto LABEL_9;
      }
    }
    else if ( v8 == 4 && (unsigned __int16)(v6 - 48) <= 1u )
    {
      v1 = 0;
      v2 = (_WORD)v6 == 49;
      goto LABEL_8;
    }
    v3 = v6;
    goto LABEL_10;
  }
  v3 = v6;
  if ( ValueW == 234 )
    goto LABEL_10;
LABEL_9:
  v4 = v1 < 0;
  if ( v1 > 0 )
LABEL_10:
    v4 = 1;
  if ( v4 || !v3 )
    return FindWindowExW(HWND_MESSAGE, 0LL, L"NarratorUIClass", 0LL) != 0LL;
  return v3;
}
