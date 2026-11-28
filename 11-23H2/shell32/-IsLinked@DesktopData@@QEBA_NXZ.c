/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180083B0C
 * Callers:
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x180083A1C (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800970A4 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009BFAC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1806B9168 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopData::IsLinked(DesktopData **this)
{
  char result; // al

  result = 0;
  if ( this[11] )
  {
    if ( this[11] != (DesktopData *)this )
      return 1;
  }
  return result;
}
