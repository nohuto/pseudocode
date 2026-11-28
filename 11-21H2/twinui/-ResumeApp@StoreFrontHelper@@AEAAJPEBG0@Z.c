/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803C8C7C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C88E4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180037930 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ResumeApp(StoreFrontHelper *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  int v11; // eax
  LONG v12; // eax
  bool v13; // sf
  BYTE *v14; // rax
  BYTE *v15; // rdi
  LONG PackageApplicationIds; // eax
  __int64 *v17; // rbx
  int v18; // [rsp+30h] [rbp-30h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  StoreFrontHelper *count; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *bufferLength; // [rsp+90h] [rbp+30h] BYREF
  int v26; // [rsp+98h] [rbp+38h] BYREF

  bufferLength = a3;
  count = this;
  v20 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v20, &bufferLength);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_PackageDebugSettings,
               0LL,
               1u,
               &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (unsigned int)Instance;
    v8 = 193LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)v7);
    goto LABEL_10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v20 + 120LL))(v20, a2, &v26);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 196LL;
    goto LABEL_28;
  }
  if ( !v26 )
  {
LABEL_13:
    packageInfoReference = 0LL;
    v12 = OpenPackageInfoByFullName(a2, 0, &packageInfoReference);
    v13 = v12 < 0;
    if ( v12 > 0 )
      v13 = 1;
    if ( !v13 )
    {
      LODWORD(bufferLength) = 0;
      v6 = -2147418113;
      if ( GetPackageApplicationIds(packageInfoReference, (UINT32 *)&bufferLength, 0LL, (UINT32 *)&count) == 122 )
      {
        v14 = (BYTE *)CoTaskMemAlloc((unsigned int)bufferLength);
        v15 = v14;
        if ( v14 )
        {
          PackageApplicationIds = GetPackageApplicationIds(
                                    packageInfoReference,
                                    (UINT32 *)&bufferLength,
                                    v14,
                                    (UINT32 *)&count);
          v6 = PackageApplicationIds;
          if ( PackageApplicationIds > 0 )
            v6 = (unsigned __int16)PackageApplicationIds | 0x80070000;
          if ( v6 >= 0 && (_DWORD)count )
          {
            v21 = 0LL;
            v17 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v21, &v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
            v6 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   (LPVOID *)v17);
            if ( v6 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - launching %ws", *(_QWORD *)v15);
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v21 + 24LL))(
                     v21,
                     *(_QWORD *)v15,
                     0LL,
                     0LL,
                     &v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
          CoTaskMemFree(v15);
        }
      }
      ClosePackageInfo(packageInfoReference);
      if ( v6 < 0 )
      {
        v7 = (unsigned int)v6;
        v8 = 238LL;
        goto LABEL_28;
      }
    }
    goto LABEL_9;
  }
  if ( v26 <= 1 )
    goto LABEL_9;
  if ( v26 > 3 )
  {
    if ( v26 != 4 )
      goto LABEL_9;
    goto LABEL_13;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - resuming %ws", a2);
  v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v20 + 48LL))(v20, a2);
  v6 = v11;
  if ( v11 < 0 )
  {
    v7 = (unsigned int)v11;
    v8 = 203LL;
    goto LABEL_28;
  }
LABEL_9:
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v6;
}
