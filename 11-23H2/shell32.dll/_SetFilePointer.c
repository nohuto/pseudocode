/*
 * XREFs of _SetFilePointer
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z
 *     ?Load@CFONProps@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SetFilePointer(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
  {
    v5 = -2147467259;
  }
  if ( a5 )
  {
    *a5 = v6;
  }
  return v5;
}
