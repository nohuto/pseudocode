/*
 * XREFs of ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802683E0
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180267064 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x18026AFD0 (SHFormatDrive.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x1804A6C2C (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x180269148 (-_DisableQuickRemovalPolicy@@YAXH@Z.c)
 *     ?_DismountFileSystem@@YAXH@Z @ 0x180269270 (-_DismountFileSystem@@YAXH@Z.c)
 *     ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x180269D5C (-_IsQuickRemovalPolicySet@@YAHH@Z.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall ShowFormatInitErrorDialog(int a1, __int16 a2, HWND a3, int a4, const unsigned __int16 *lpcTitle)
{
  unsigned int v5; // ebx
  __int64 v8; // r8

  v5 = 0;
  switch ( a2 )
  {
    case 5:
      v8 = 28684LL;
      goto LABEL_14;
    case 19:
      v8 = 28685LL;
      goto LABEL_14;
    case 21:
      ShellMessageBoxW(g_hinst, a3, (LPCWSTR)0x1006, lpcTitle, 0x30u, a1 + 65);
      break;
    case 114:
      if ( !a4
        && (unsigned int)_IsQuickRemovalPolicySet(a1)
        && SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7001, a3, (DLGPROC)_QuickRemovalDlgProc, 0LL) == 1 )
      {
        _DisableQuickRemovalPolicy(a1);
        _DismountFileSystem(a1);
        return 1;
      }
      break;
    case 1785:
      v8 = 4116LL;
LABEL_14:
      ShellMessageBoxW(g_hinst, a3, (LPCWSTR)v8, lpcTitle, 0x30u);
      break;
  }
  return v5;
}
