/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802873F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180286AB8 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int FullyQualifiedFilePath; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, HSTRING *); // rbx
  __int64 (__fastcall *v7)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *); // rbx
  const WCHAR *StringRawBuffer; // rax
  LONG v9; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v12; // eax
  SystemSettings::StorageSenseHandlers *v13; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+28h] [rbp-D8h] BYREF
  int v17; // [rsp+2Ch] [rbp-D4h] BYREF
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v21[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  v16 = 0;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(
                             *((_QWORD *)this + 4),
                             &v16);
  if ( FullyQualifiedFilePath >= 0 )
  {
    string = 0LL;
    if ( v16 == 1 )
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v5 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      FullyQualifiedFilePath = v6(v5, 0LL, &string);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 56LL))(string, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    else
    {
      packageInfoReference = 0LL;
      v7 = *(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *))(*(_QWORD *)this + 80LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      FullyQualifiedFilePath = v7(this, &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v9 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v9;
        if ( v9 > 0 )
          FullyQualifiedFilePath = (unsigned __int16)v9 | 0x80070000;
        if ( FullyQualifiedFilePath >= 0 )
        {
          v19 = 0LL;
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v19);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v21, 0, 0x208uLL);
            memset_0(v22, 0, 0x208uLL);
            v17 = 260;
            PackagePropertyString = GetPackagePropertyString(v19, 10LL, &v17, v21);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v18 = 260;
              v12 = GetPackagePropertyString(v19, 14LL, &v18, v22);
              FullyQualifiedFilePath = v12;
              if ( v12 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v12 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v13 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(string, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v13,
                                           v22,
                                           v21,
                                           a2);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(string);
    }
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)FullyQualifiedFilePath;
}
