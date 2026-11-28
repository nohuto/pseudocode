/*
 * XREFs of ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18045AB80
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180459240 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D204 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x180458680 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x18045953C (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z @ 0x180459AC0 (-_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FL.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ @ 0x180459D9C (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18045AAF8 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1805E8ED8 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItem::_TryGetSystemProperty(
        CObservableItem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable **a4)
{
  int PropertyKeyFromBindingPropertyName; // ebx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edi
  int TooltipImageStreamForItemAsPropertyValue; // eax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v19; // rax
  bool v21; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v23[2]; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-69h] BYREF
  __int64 v25; // [rsp+68h] [rbp-51h]
  WTS_FLAGS v26[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-41h] BYREF
  PWSTR ppszDisplay; // [rsp+80h] [rbp-39h] BYREF
  __int64 v29; // [rsp+88h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-29h]
  PROPERTYKEY key; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-9h] BYREF

  *a4 = 0LL;
  PropertyKeyFromBindingPropertyName = GetPropertyKeyFromBindingPropertyName(a2, &key);
  if ( PropertyKeyFromBindingPropertyName >= 0 )
  {
    if ( key.pid != 17 )
      goto LABEL_17;
    v9 = *(_QWORD *)&key.fmtid.Data1 - *(_QWORD *)&PKEY_Thumbnail.fmtid.Data1;
    if ( *(_QWORD *)&key.fmtid.Data1 == *(_QWORD *)&PKEY_Thumbnail.fmtid.Data1 )
      v9 = *(_QWORD *)key.fmtid.Data4 - *(_QWORD *)PKEY_Thumbnail.fmtid.Data4;
    if ( v9 )
    {
LABEL_17:
      if ( key.pid != 105 )
        goto LABEL_23;
      v14 = *(_QWORD *)&key.fmtid.Data1 - PKEY_TooltipThumbnailStream;
      if ( *(_QWORD *)&key.fmtid.Data1 == PKEY_TooltipThumbnailStream )
        v14 = *(_QWORD *)key.fmtid.Data4 + 0x7387C25BD1BFB759LL;
      if ( v14 )
      {
LABEL_23:
        propvar.vt = 0;
        PropertyKeyFromBindingPropertyName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, PROPVARIANT *, unsigned int *))(**((_QWORD **)this + 19) + 24LL))(
                                               *((_QWORD *)this + 19),
                                               0LL,
                                               &key,
                                               &propvar,
                                               &v27);
        if ( PropertyKeyFromBindingPropertyName >= 0 )
        {
          if ( !a3 || CompareStringOrdinal(a3, -1, L"formatdisplay", -1, 1) != 2 )
            goto LABEL_31;
          ppszDisplay = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszDisplay);
          v29 = -1LL;
          v30 = -1LL;
          PropertyKeyFromBindingPropertyName = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName >= 0 )
          {
            *(_QWORD *)v26 = 0LL;
            v25 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            PropertyKeyFromBindingPropertyName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                                   v25,
                                                   (__int64 *)v26);
            if ( PropertyKeyFromBindingPropertyName >= 0 )
            {
              v17 = *(_QWORD *)v26;
              v18 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(**(_QWORD **)v26 + 144LL);
              *(_QWORD *)v23 = ppszDisplay;
              v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)v23,
                      v16);
              PropertyKeyFromBindingPropertyName = v18(v17, v19[1].Reserved.Reserved1, a4);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName < 0 )
LABEL_31:
            PropertyKeyFromBindingPropertyName = PropVariantToWinRTPropertyValue(
                                                   &propvar,
                                                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                                   (void **)a4);
        }
        PropVariantClear(&propvar);
LABEL_33:
        if ( PropertyKeyFromBindingPropertyName >= 0 )
          return (unsigned int)PropertyKeyFromBindingPropertyName;
        goto LABEL_34;
      }
      if ( a3 )
        v15 = _o__wtoi(a3);
      else
        v15 = 32;
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
                                                   this,
                                                   v15,
                                                   a4);
LABEL_22:
      PropertyKeyFromBindingPropertyName = TooltipImageStreamForItemAsPropertyValue;
      goto LABEL_33;
    }
    PropertyKeyFromBindingPropertyName = CObservableItem::_ParseImagePropertyParameters(
                                           0LL,
                                           a3,
                                           (enum IMAGE_STREAM_TYPE *)&v27,
                                           &v22,
                                           v26,
                                           &v21,
                                           v23);
    if ( PropertyKeyFromBindingPropertyName >= 0 )
    {
      v10 = *((_DWORD *)this + 54);
      v11 = v22;
      v12 = v23[0];
      if ( v23[0] != v10 || v22 != *((_DWORD *)this + 55) )
      {
        if ( v10 || *((_DWORD *)this + 55) )
          CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(this);
        *((_DWORD *)this + 54) = v12;
        *((_DWORD *)this + 55) = v11;
      }
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetImageForItemAsPropertyValue(
                                                   (__int64)this,
                                                   v27,
                                                   v11,
                                                   v26[0],
                                                   v21,
                                                   v12,
                                                   a4);
      goto LABEL_22;
    }
  }
LABEL_34:
  if ( CompareStringOrdinal(a2, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return (unsigned int)CObservableItem::_TryGetItemsGroupProperty((struct IItem **)this, a4);
  return (unsigned int)PropertyKeyFromBindingPropertyName;
}
