/*
 * XREFs of ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801D5B30
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D3FBC (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040D930 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall LoggerHelpers::GetSettingDataFromSuggestionItem(
        LoggerHelpers *this,
        struct IItem *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(LoggerHelpers *, void *, GUID *, __int64 *); // rbx
  int PCSettingsCommandStringFromItem; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, unsigned __int16 **); // rdi
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = *(_QWORD *)this;
  v19 = 0LL;
  v8 = *(__int64 (__fastcall **)(LoggerHelpers *, void *, GUID *, __int64 *))(v7 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  PCSettingsCommandStringFromItem = v8(this, &unk_1804CD548, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v19);
  if ( PCSettingsCommandStringFromItem >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(1LL, v19, &v16);
    if ( PCSettingsCommandStringFromItem >= 0 )
    {
      v10 = v19;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v19 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      PCSettingsCommandStringFromItem = v11(v10, 0LL, &v13);
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        *(_QWORD *)a2 = v16;
        *a3 = v13;
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)PCSettingsCommandStringFromItem;
}
