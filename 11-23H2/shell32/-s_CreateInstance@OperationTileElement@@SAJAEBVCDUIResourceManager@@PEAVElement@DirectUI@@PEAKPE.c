/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180406618
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803FD420 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F2B70 (--$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z @ 0x180400324 (-_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180642320 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  CDUIResourceManager *v5; // rcx
  int v6; // edi
  struct DirectUI::Element *v7; // r9
  OperationTileElement *v8; // rbx
  const struct CDUIResourceManager *v9; // rdx
  OperationTileElement *v11; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v12; // [rsp+38h] [rbp-20h] BYREF

  v6 = DirectUI::CreateAndInit<OperationTileElement,int>((__int64)a1, (__int64)a2, (__int64)a3, &v11);
  if ( v6 >= 0 )
  {
    v8 = v11;
    v6 = CDUIResourceManager::CreateElement(v5, L"idOperationTile", v11, v7, 0LL, &v12);
    if ( v6 >= 0 )
    {
      v6 = OperationTileElement::_Initialize(v8, v9);
      if ( v6 >= 0 )
      {
        *a4 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
