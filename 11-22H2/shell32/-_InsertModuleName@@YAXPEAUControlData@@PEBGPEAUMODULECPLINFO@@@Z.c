/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x18053EC88
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18053D5C4 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x18053E018 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x18053E4B8 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, struct MODULECPLINFO *a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // edi
  LPCWSTR *ItemPtr; // rax
  struct _DSA *v8; // rcx

  *(_QWORD *)a3 = 0LL;
  Str_SetPtrW((LPWSTR *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *((_QWORD *)a3 + 1) = FileNameW;
    if ( _DontLoadCPL(FileNameW) )
    {
LABEL_3:
      Str_SetPtrW((LPWSTR *)a3, 0LL);
    }
    else
    {
      v6 = **((_DWORD **)a1 + 1);
      while ( 1 )
      {
        --v6;
        v8 = (struct _DSA *)*((_QWORD *)a1 + 1);
        if ( v6 < 0 )
          break;
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v8, v6);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
          goto LABEL_3;
      }
      DSA_InsertItem(v8, 0x7FFFFFFF, a3);
    }
  }
}
