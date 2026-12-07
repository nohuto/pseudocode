/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YAHH@Z
 * Callers:
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?RemoveAt@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAX_K0@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int a1)
{
  if ( a1 )
  {
    if ( a1 == 12 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    if ( a1 == 22 || a1 == 34 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    if ( a1 != 80 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
  }
  return a1;
}
