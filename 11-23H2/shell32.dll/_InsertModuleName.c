/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 * Callees:
 *     ?_DontLoadCPL@@YAHPEBG@Z
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     Str_SetPtrW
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
        {
          break;
        }
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v8, v6);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
        {
          goto LABEL_3;
        }
      }
      DSA_InsertItem(v8, 0x7FFFFFFF, a3);
    }
  }
}
