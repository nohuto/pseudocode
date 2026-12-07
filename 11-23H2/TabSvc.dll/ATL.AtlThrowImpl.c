/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z
 * Callers:
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlThrowLastWin32@ATL@@YAXXZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?GetAce@CDacl@ATL@@EEBAPEBVCAce@CAcl@2@I@Z
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z
 *     ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ
 *     ?RemoveAt@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAX_K0@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  pExceptionObject = a1;
  throw (ATL::CAtlException *)&pExceptionObject;
}
