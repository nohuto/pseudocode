/*
 * XREFs of GetStartIndexFromUniqueNameTemplate @ 0x1802D3800
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18036A300 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStartIndexFromUniqueNameTemplate(const WCHAR *a1, int *a2)
{
  PWSTR v3; // rax
  unsigned int v4; // ebx
  WCHAR v5; // cx
  PWSTR v6; // rdi
  WCHAR v7; // dx
  int v8; // eax

  v3 = StrChrW(a1, 0x28u);
  v4 = 0;
  if ( !v3 )
    goto LABEL_12;
  do
  {
    v5 = v3[1];
    v6 = v3 + 1;
    if ( v5 )
    {
      v7 = v3[1];
      do
      {
        v5 = v7;
        if ( v7 < 0x30u )
          break;
        if ( v7 > 0x39u )
          goto LABEL_8;
        v5 = *++v6;
        v7 = *v6;
      }
      while ( *v6 );
    }
    if ( v5 == 41 )
      break;
LABEL_8:
    v3 = StrChrW(v3 + 1, 0x28u);
  }
  while ( v3 );
  if ( v3 && v3 != v6 )
  {
    v8 = StrToIntW(v3 + 1);
  }
  else
  {
LABEL_12:
    v8 = 1;
    v4 = 1;
  }
  *a2 = v8;
  return v4;
}
