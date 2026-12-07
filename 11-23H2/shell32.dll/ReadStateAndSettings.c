/*
 * XREFs of ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ReadCabinetState
 */

void __fastcall ReadStateAndSettings(HWND a1)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 16) + 36LL) = 0;
  ReadCabinetState((CABINETSTATE *)WindowLongPtrW, 12);
}
