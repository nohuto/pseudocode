/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 * Callers:
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     SHAddSparseIcon
 *     SHELL32_StampIconForFile
 *     Shell_GetCachedImageIndexW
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
  {
    v2 = 16 * (a1 & 1);
  }
  v3 = v2 | 0x40;
  if ( (a1 & 0x400) == 0 )
  {
    v3 = v2;
  }
  v4 = v3 | 0x80;
  if ( (a1 & 0x28) != 0 )
  {
    v4 = v3;
  }
  if ( (a1 & 0x800) != 0 )
  {
    v4 |= 0x100u;
  }
  if ( (a1 & 0x2000) != 0 )
  {
    v4 |= 0x400u;
  }
  if ( (a1 & 0x1000) != 0 )
  {
    v4 |= 0x200u;
  }
  return v4;
}
