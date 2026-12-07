/*
 * XREFs of ?_CreateAndSetArrayValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonArray@Json@Data@Windows@@PEAUIJsonObject@345@@Z
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CJsonSerializer::_CreateAndSetArrayValue(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        __int64 (__fastcall ***a3)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *),
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 (__fastcall **v4)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  HSTRING_HEADER *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v15; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a3;
  v13 = 0LL;
  v14 = a2;
  v7 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v8 = v7((struct Windows::Data::Json::IJsonArray *)a3, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v13);
  if ( v8 >= 0 )
  {
    v9 = v13;
    v10 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v14);
    v8 = v10(a4, v11[1].Reserved.Reserved1, v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v8;
}
