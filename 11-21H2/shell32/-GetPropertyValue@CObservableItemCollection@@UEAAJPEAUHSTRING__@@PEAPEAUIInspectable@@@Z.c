/*
 * XREFs of ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804533D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D204 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z @ 0x1802FE500 (--$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x180453218 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18045916C (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItemCollection::GetPropertyValue(
        CObservableItemCollection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int SnapshotSize; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-1h]
  __int64 v17; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  SnapshotSize = -2147024809;
  if ( (unsigned int)GetPropertyNamespace(a2) != 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemCount", -1, 1) == 2 )
    {
      SnapshotSize = CObservableItemCollection::_GetSnapshotSize((CObservableItemCollection *)((char *)this - 40), &v18);
      if ( SnapshotSize >= 0 )
      {
        v17 = 0LL;
        v16 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v16,
                         &v17);
        if ( SnapshotSize >= 0 )
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v17 + 88LL))(
                           v17,
                           v18,
                           a3);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
    }
    else
    {
      v8 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v8, -1, L"System_IsLoadingCount", -1, 1) == 2 )
      {
        v17 = 0LL;
        v16 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v16,
                         &v17);
        if ( SnapshotSize >= 0 )
        {
          LOBYTE(v9) = *((_BYTE *)this + 296);
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v17 + 136LL))(
                           v17,
                           v9,
                           a3);
        }
        goto LABEL_10;
      }
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v10, -1, L"System_LiveItemCount", -1, 1) == 2 )
      {
        v12 = *((_QWORD *)this + 17);
        if ( v12 )
        {
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64 *, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                           v12,
                           0LL,
                           1LL,
                           &v18,
                           &v17,
                           v20);
          if ( SnapshotSize >= 0 )
          {
            v19 = 0LL;
            v16 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                             v16,
                             &v19);
            if ( SnapshotSize >= 0 )
              SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v19 + 88LL))(
                               v19,
                               v18,
                               a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
            if ( SnapshotSize >= 0 )
            {
              v13 = *((_QWORD *)this + 18);
              if ( v13 )
                *(_BYTE *)(v13 + 110) = 1;
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return (unsigned int)CheckAndReportError<unsigned short const,9>(v11, (__int64)L"hstrName");
      }
    }
  }
  return (unsigned int)SnapshotSize;
}
