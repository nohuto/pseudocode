/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801DBA8C
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801B4FC4 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801DCD00 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CSettingsManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  CConnectedSearchTransport *v5; // rdi
  __int64 *v6; // rbx
  char v7; // si
  char v8; // di
  int v9; // eax
  CSettingsManager *v10; // rcx
  int v11; // eax
  CSettingsManager *v12; // rcx
  CSettingsManager *v13; // rcx
  int v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+48h] BYREF

  v19 = 0LL;
  memset(v20, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v20,
         L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v4 < 0 )
    goto LABEL_35;
  v5 = (CConnectedSearchTransport *)*((_QWORD *)this + 2);
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v19,
                     &v21);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v6);
  v4 = CConnectedSearchTransport::_HttpRequest(v5, 7u, (const WCHAR *)L"GET", v20[0], 0LL, 0, 0LL, v6);
  if ( v4 < 0 )
    goto LABEL_35;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( v4 < 0 )
    goto LABEL_34;
  v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v19);
  if ( v4 < 0 )
    goto LABEL_34;
  v7 = 0;
  v8 = 0;
  while ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
  {
    LODWORD(v21) = 0;
    lpString1 = 0LL;
    v16 = 0;
    v15 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v21);
    v4 = v9;
    if ( v9 == 1 )
    {
      v4 = 0;
      break;
    }
    if ( v9 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
           ppvObject,
           &lpString1,
           &v16);
    if ( v4 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v15);
    if ( v4 < 0 )
      break;
    if ( (_DWORD)v21 == 1 )
    {
      if ( !v15 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
          v4 = -2147467259;
        goto LABEL_23;
      }
      if ( v15 == 1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
        {
          v11 = CSettingsManager::SaveSettingsStrings(
                  v10,
                  (struct IXmlReader *)ppvObject,
                  0LL,
                  L"ConnectedSearchTOUUrl");
LABEL_22:
          v4 = v11;
          goto LABEL_23;
        }
        if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
        {
          v11 = CSettingsManager::SaveSettingsStrings(
                  v12,
                  (struct IXmlReader *)ppvObject,
                  L"ConnectedSearchImpressumTitle",
                  L"ConnectedSearchImpressumUrl");
          v7 = 1;
          goto LABEL_22;
        }
        if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
        {
          v11 = CSettingsManager::SaveSettingsStrings(
                  v13,
                  (struct IXmlReader *)ppvObject,
                  L"ConnectedSearchICPTitle",
                  0LL);
          v8 = 1;
          goto LABEL_22;
        }
      }
LABEL_23:
      if ( v4 < 0 )
        break;
    }
    else if ( (_DWORD)v21 == 15 && v15 == 1 && CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
    {
      v4 = -2147467259;
      break;
    }
  }
  if ( !v7 )
  {
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumTitle");
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumUrl");
  }
  if ( !v8 )
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchICPTitle");
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  return (unsigned int)v4;
}
