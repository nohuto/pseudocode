/*
 * XREFs of ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180014DB0
 * Callers:
 *     GetPackageInfo @ 0x180013F50 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800140C0 (GetPackageInfo3.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180014C28 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     _lambda_63b44f434ae568fa04b48aa3632dfca0_::operator() @ 0x1800B6E20 (_lambda_63b44f434ae568fa04b48aa3632dfca0_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(ReservedForLocalUse *this, char a2)
{
  bool result; // al
  unsigned int v3; // ecx

  result = 1;
  if ( (((unsigned int)this & 0x80000) == 0 || a2) && (((unsigned int)this & 0x100000) == 0 || !a2) )
  {
    v3 = (unsigned int)this & 0x180000;
    if ( v3 )
    {
      if ( v3 != 1572864 )
        return 0;
    }
  }
  return result;
}
