/*
 * XREFs of ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     __security_check_cookie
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
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
  }
  return (unsigned int)v6;
}
