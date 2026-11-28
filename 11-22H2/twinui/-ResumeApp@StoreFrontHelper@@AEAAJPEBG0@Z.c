/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803C68CC
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C6514 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044070 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ResumeApp(StoreFrontHelper *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  LONG v10; // eax
  bool v11; // sf
  BYTE *v12; // rax
  BYTE *v13; // rdi
  LONG PackageApplicationIds; // eax
  __int64 *v15; // rbx
  _BYTE v16[8]; // [rsp+30h] [rbp-30h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  StoreFrontHelper *count; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *bufferLength; // [rsp+90h] [rbp+30h] BYREF
  int v24; // [rsp+98h] [rbp+38h] BYREF

  bufferLength = a3;
  count = this;
  v18 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v18,
                      &bufferLength);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_PackageDebugSettings,
               0LL,
               1u,
               &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v18 + 120LL))(v18, a2, &v24);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v7 = 196LL;
      goto LABEL_5;
    }
    if ( v24 )
    {
      if ( v24 == 2 || v24 == 3 )
      {
        StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - resuming %ws", a2);
        Instance = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v18 + 48LL))(v18, a2);
        v6 = Instance;
        if ( Instance < 0 )
        {
          v7 = 203LL;
          goto LABEL_5;
        }
LABEL_11:
        v6 = 0;
        goto LABEL_12;
      }
      if ( v24 != 4 )
        goto LABEL_11;
    }
    packageInfoReference = 0LL;
    v10 = OpenPackageInfoByFullName(a2, 0, &packageInfoReference);
    v11 = v10 < 0;
    if ( v10 > 0 )
      v11 = 1;
    if ( !v11 )
    {
      LODWORD(bufferLength) = 0;
      v6 = -2147418113;
      if ( GetPackageApplicationIds(packageInfoReference, (UINT32 *)&bufferLength, 0LL, (UINT32 *)&count) == 122 )
      {
        v12 = (BYTE *)CoTaskMemAlloc((unsigned int)bufferLength);
        v13 = v12;
        if ( v12 )
        {
          PackageApplicationIds = GetPackageApplicationIds(
                                    packageInfoReference,
                                    (UINT32 *)&bufferLength,
                                    v12,
                                    (UINT32 *)&count);
          v6 = PackageApplicationIds;
          if ( PackageApplicationIds > 0 )
            v6 = (unsigned __int16)PackageApplicationIds | 0x80070000;
          if ( v6 >= 0 && (_DWORD)count )
          {
            v19 = 0LL;
            v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v19,
                                &v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
            v6 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   (LPVOID *)v15);
            if ( v6 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - launching %ws", *(_QWORD *)v13);
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v19 + 24LL))(
                     v19,
                     *(_QWORD *)v13,
                     0LL,
                     0LL,
                     v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          CoTaskMemFree(v13);
        }
      }
      ClosePackageInfo(packageInfoReference);
      if ( v6 < 0 )
      {
        v8 = (unsigned int)v6;
        v7 = 238LL;
        goto LABEL_6;
      }
    }
    goto LABEL_11;
  }
  v7 = 193LL;
LABEL_5:
  v8 = (unsigned int)Instance;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)v8);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
