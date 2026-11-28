/*
 * XREFs of ?AppendItem@?$CDSA_Base@UCMCIndex@@@@QEAAJPEBUCMCIndex@@PEAH@Z @ 0x18059C66C
 * Callers:
 *     ?PutWord@CMCEnumJob@@UEAAJKPEBGKK@Z @ 0x18059D0D0 (-PutWord@CMCEnumJob@@UEAAJKPEBGKK@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18059E0F4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<CMCIndex>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
