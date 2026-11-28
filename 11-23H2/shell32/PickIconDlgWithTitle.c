/*
 * XREFs of PickIconDlgWithTitle @ 0x18024A4C8
 * Callers:
 *     PickIconDlg @ 0x18024A150 (PickIconDlg.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180329B18 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall PickIconDlgWithTitle(HWND hWndParent, __int64 a2, int a3, _WORD *a4, int a5, _DWORD *a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  __int64 result; // rax

  if ( !a4 || !a6 )
    return 2147942487LL;
  v10 = LocalAlloc(0x40u, 0x440uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[6] = a5;
    *(_QWORD *)v10 = a2;
    v10[2] = a3;
    *((_QWORD *)v10 + 2) = a4;
    v10[7] = *a6;
    v12 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x424, hWndParent, (DLGPROC)PickIconDlgProc, (LPARAM)v10);
    *a6 = v11[7];
    LocalFree(v11);
    return v12;
  }
  else
  {
    *a6 = 0;
    result = 2147942414LL;
    *a4 = 0;
  }
  return result;
}
