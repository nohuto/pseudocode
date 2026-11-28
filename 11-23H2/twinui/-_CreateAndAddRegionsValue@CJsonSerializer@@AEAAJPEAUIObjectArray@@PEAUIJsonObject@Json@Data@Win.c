/*
 * XREFs of ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D33BC
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D30B0 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D43A8 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D02C0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D30B0 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z @ 0x1801D34D8 (-_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonOb.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddRegionsValue(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v8; // edi
  CJsonSerializer *v9; // rcx
  struct IObjectArrayVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  struct Windows::Data::Json::IJsonArray *v13; // [rsp+30h] [rbp-10h] BYREF
  struct IConnectedSearchRegionInfo *v14; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &v13);
  if ( EmptyJsonArray >= 0 )
  {
    v8 = 0;
    EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v15);
    if ( EmptyJsonArray >= 0 )
    {
      while ( v8 < v15 )
      {
        lpVtbl = a2->lpVtbl;
        v14 = 0LL;
        GetAt = lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IConnectedSearchRegionInfo **))GetAt)(
                           a2,
                           v8,
                           &GUID_ce41758b_10c6_4880_8275_3ed1bd9d4cfb,
                           &v14);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndAddRegionToArray(
                             this,
                             v14,
                             (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v13);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        ++v8;
        if ( EmptyJsonArray < 0 )
          goto LABEL_10;
      }
      if ( v15 )
        EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v9, L"Regions", v13, a3);
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)EmptyJsonArray;
}
