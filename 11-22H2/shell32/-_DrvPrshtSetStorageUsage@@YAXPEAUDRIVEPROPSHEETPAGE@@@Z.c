/*
 * XREFs of ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180398134
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397974 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z @ 0x180394AE0 (-CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z.c)
 */

void __fastcall _DrvPrshtSetStorageUsage(struct DRIVEPROPSHEETPAGE *a1)
{
  __int64 v2; // rcx
  int v3; // edi
  HWND DlgItem; // rax
  HWND v5; // rax

  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 14);
    if ( v2 )
    {
      v3 = (unsigned __int8)CheckDriveSupportsStorageBreakdown(*(PCWSTR *)(v2 + 8));
      DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14430);
      ShowWindow(DlgItem, v3 != 0 ? 5 : 0);
      v5 = GetDlgItem(*((HWND *)a1 + 16), 14430);
      EnableWindow(v5, v3);
    }
  }
}
