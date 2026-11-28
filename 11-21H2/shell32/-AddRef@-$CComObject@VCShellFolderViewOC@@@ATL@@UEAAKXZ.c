/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x18054BCC0
 * Callers:
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x18014A270 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x18014A290 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x18014A2B0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x18014A2D0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x18014A2F0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x18014A310 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x18014A330 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x18014A350 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x18014A370 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x18014A390 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x18014A3B0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 296);
  result = 0x7FFFFFFFLL;
  if ( v1 != 0x7FFFFFFF )
  {
    result = (unsigned int)(v1 + 1);
    *(_DWORD *)(a1 + 296) = result;
  }
  return result;
}
