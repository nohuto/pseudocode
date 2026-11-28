/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180206830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180205408 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int FullyQualifiedFilePath; // ebx
  HSTRING v5; // rcx
  __int64 (__fastcall *v6)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *); // rbx
  const WCHAR *StringRawBuffer; // rax
  LONG v8; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v11; // eax
  SystemSettings::StorageSenseHandlers *v12; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h] BYREF
  int v16; // [rsp+2Ch] [rbp-D4h] BYREF
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(
                             *((_QWORD *)this + 4),
                             &v15);
  if ( FullyQualifiedFilePath >= 0 )
  {
    string = 0LL;
    if ( v15 == 1 )
    {
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**((_QWORD **)this + 4) + 48LL))(
                                 *((_QWORD *)this + 4),
                                 0LL,
                                 &string);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 56LL))(string, a2);
      v5 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      packageInfoReference = 0LL;
      v6 = *(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *))(*(_QWORD *)this + 80LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      FullyQualifiedFilePath = v6(this, &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v8 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v8;
        if ( v8 > 0 )
          FullyQualifiedFilePath = (unsigned __int16)v8 | 0x80070000;
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v19);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v20, 0, 0x208uLL);
            memset_0(v21, 0, 0x208uLL);
            v16 = 260;
            PackagePropertyString = GetPackagePropertyString(v19, 10LL, &v16, v20);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v17 = 260;
              v11 = GetPackagePropertyString(v19, 14LL, &v17, v21);
              FullyQualifiedFilePath = v11;
              if ( v11 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v11 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v12 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(string, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v12,
                                           v21,
                                           v20,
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
