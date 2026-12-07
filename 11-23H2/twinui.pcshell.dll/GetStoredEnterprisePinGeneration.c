/*
 * XREFs of GetStoredEnterprisePinGeneration
 * Callers:
 *     ShouldAddEnterprisePinToOutput
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??D?$fast_iterator@UJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@2@XZ
 *     ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@N@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetObjectW@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStoredEnterprisePinGeneration(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // edi
  int v6; // esi
  __int64 v7; // r8
  int NamedNumber; // eax
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-59h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-51h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v14; // [rsp+88h] [rbp+Fh] BYREF
  volatile signed __int32 *v15; // [rsp+90h] [rbp+17h] BYREF
  __int64 *v16; // [rsp+98h] [rbp+1Fh] BYREF
  int v17; // [rsp+A0h] [rbp+27h]

  v16 = a2;
  v5 = 0;
  v17 = 0;
  v6 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(a2);
  while ( v5 != v6 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Data::Json::JsonArray>::operator*(
      (__int64)&v16,
      (winrt::Windows::Foundation::IUnknown *)&v14);
    if ( (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(&v14) == 5 )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::GetObjectW(&v14, &v10);
      winrt::param::hstring::hstring((winrt::param::hstring *)v11, &Buffer);
      winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"appId");
      winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
        (__int64 *)&v10,
        &v15,
        v12,
        v11);
      if ( winrt::operator==((__int64 *)&v15, a3) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"pinGeneration");
        NamedNumber = (int)winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedNumber(
                             &v10,
                             v13,
                             v7);
        if ( NamedNumber > -1 )
        {
          *(_DWORD *)a1 = NamedNumber;
          *(_BYTE *)(a1 + 4) = 1;
          winrt::hstring::~hstring(&v15);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v10);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v14);
          return a1;
        }
      }
      winrt::hstring::~hstring(&v15);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v10);
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v14);
    v17 = ++v5;
  }
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
