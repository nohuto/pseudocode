/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18009271C
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18009204C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x180275788 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 *     SHAddSparseIcon @ 0x1802C6874 (SHAddSparseIcon.c)
 *     SHELL32_StampIconForFile @ 0x180315120 (SHELL32_StampIconForFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int v2; // r8d
  int v4; // ecx
  unsigned int v5; // edx

  v2 = (16 * (a1 & 1)) | 0x20;
  if ( (a1 & 0x200) == 0 )
    v2 = 16 * (a1 & 1);
  v4 = v2 | 0x40;
  if ( (a1 & 0x400) == 0 )
    v4 = v2;
  v5 = v4 | 0x80;
  if ( (a1 & 0x28) != 0 )
    v5 = v4;
  if ( (a1 & 0x800) != 0 )
    v5 |= 0x100u;
  if ( (a1 & 0x2000) != 0 )
    v5 |= 0x400u;
  if ( (a1 & 0x1000) != 0 )
    v5 |= 0x200u;
  return v5;
}
