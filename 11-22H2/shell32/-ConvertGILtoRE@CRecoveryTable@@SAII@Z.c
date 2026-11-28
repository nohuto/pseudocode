/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800108A4
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180010138 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     SHAddSparseIcon @ 0x1801AAB8E (SHAddSparseIcon.c)
 *     SHELL32_StampIconForFile @ 0x1801B43B0 (SHELL32_StampIconForFile.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1802B8C48 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int v2; // r8d
  int v3; // ecx
  unsigned int v4; // edx

  v2 = (16 * (a1 & 1)) | 0x20;
  if ( (a1 & 0x200) == 0 )
    v2 = 16 * (a1 & 1);
  v3 = v2 | 0x40;
  if ( (a1 & 0x400) == 0 )
    v3 = v2;
  v4 = v3 | 0x80;
  if ( (a1 & 0x28) != 0 )
    v4 = v3;
  if ( (a1 & 0x800) != 0 )
    v4 |= 0x100u;
  if ( (a1 & 0x2000) != 0 )
    v4 |= 0x400u;
  if ( (a1 & 0x1000) != 0 )
    v4 |= 0x200u;
  return v4;
}
