/*
 * XREFs of ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180016540
 * Callers:
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180015F20 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     GetPackageInfo @ 0x180016070 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800161E0 (GetPackageInfo3.c)
 *     _lambda_635b933a382168a75c0c1dba196922c4_::operator() @ 0x1800BE678 (_lambda_635b933a382168a75c0c1dba196922c4_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(ReservedForLocalUse *this, char a2)
{
  bool result; // al
  unsigned int v3; // ecx

  result = 0;
  if ( ((unsigned int)this & 0x80000) != 0 && !a2 )
    return 1;
  if ( ((unsigned int)this & 0x100000) != 0 && a2 )
    return 1;
  v3 = (unsigned int)this & 0x180000;
  if ( !v3 || v3 == 1572864 )
    return 1;
  return result;
}
