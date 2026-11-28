/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$ActivateInstance@UISubscriptionsManager@Clip@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUISubscriptionsManager@Clip@Internal@System@1@@Z @ 0x1800845DC (--$ActivateInstance@UISubscriptionsManager@Clip@Internal@System@Windows@@@Foundation@Windows@@YA.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BF40 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, HSTRING *); // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  const wchar_t *v12; // rcx
  HSTRING *v13; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  _WORD v23[264]; // [rsp+80h] [rbp-80h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v23[0] = 0;
  pdwValue = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_22;
  }
  if ( pdwValue && **((_DWORD **)this + 31) )
  {
    v16 = 0LL;
    string = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Clip.SubscriptionsManager",
      0x32u,
      0x31u);
    v6 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v7 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Clip::ISubscriptionsManager>(v6, &v16);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = v16;
      v10 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 64LL);
      WindowsDeleteString(string);
      string = 0LL;
      v10(v9, &string);
      if ( WindowsIsStringEmpty(string) )
      {
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 31) + 4LL),
                              v23,
                              260,
                              0) )
        {
          v5 = -2147467259;
          v8 = -2147467259;
          goto LABEL_20;
        }
        StringRawBuffer = (unsigned __int16 **)v23;
      }
      else
      {
        StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(string, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v12 = L"SystemSettings_Activation_SubscriptionExpiredRejuv";
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v12 = L"SystemSettings_Activation_SubscriptionExpired";
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v12 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v19 = -1LL;
      v20 = -1LL;
      v7 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (const WCHAR *)v12,
             (const unsigned __int16 *)&v18,
             StringRawBuffer);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = SystemSettings::DataModel::WindowsCreateString(v18, (const unsigned __int16 *)a2, v13);
        v5 = v7;
        if ( v7 >= 0 )
          goto LABEL_21;
      }
    }
    v8 = v7;
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_21:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return v5;
}
