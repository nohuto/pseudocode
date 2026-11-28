/*
 * XREFs of ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z @ 0x1805E8614
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5470 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CNewMenu::_FreeNewFileInfo(CNewMenu *this, struct NEWFILEINFO *a2)
{
  HKEY v2; // rcx
  __int64 v4; // rcx

  v2 = (HKEY)*((_QWORD *)a2 + 6);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)a2 + 1));
  CoTaskMemFree(*((LPVOID *)a2 + 3));
  CoTaskMemFree(*((LPVOID *)a2 + 4));
  v4 = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 7) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
