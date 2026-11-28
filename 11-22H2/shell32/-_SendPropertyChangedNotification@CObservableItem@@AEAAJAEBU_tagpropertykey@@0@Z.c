/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1804E1E58
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1804DC810 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1804D5B78 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@$$QEAPEBG@Z @ 0x1804D6F2C (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPrope.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D72C4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1804DA6A4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1804DE6A4 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1804E0E28 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1804E1A34 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x180696948 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v11; // rcx
  char v12; // di
  const unsigned __int16 *v13; // rax
  __int64 v15; // [rsp+28h] [rbp-49h] BYREF
  PCWSTR v16; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v17; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  __int64 v20; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  unsigned __int16 *v24; // [rsp+70h] [rbp-1h] BYREF
  __int64 v25; // [rsp+78h] [rbp+7h]
  __int64 v26; // [rsp+80h] [rbp+Fh]
  struct _tagpropertykey v27; // [rsp+88h] [rbp+17h] BYREF

  v6 = 0;
  v7 = *((_DWORD *)this + 64) - 1;
  do
  {
    if ( v7 < 0 )
      break;
    v15 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 31,
           v7,
           &v15);
    if ( v6 >= 0 )
    {
      v20 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  &v15,
                  &v20) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 31,
          v7);
      }
      else
      {
        string = 0LL;
        v8 = v20;
        v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = v9(v8, &string);
        if ( v6 >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v6 = CObservableItem::_ParsePropertyNameAndParameters(v11, StringRawBuffer, (const WCHAR **)&v21, &v24);
          if ( v6 >= 0 )
          {
            if ( (unsigned int)operator==(&a2->fmtid, &PKEY_Null.fmtid)
              && (unsigned int)operator==(&a3->fmtid, &PKEY_Null.fmtid) )
            {
              goto LABEL_16;
            }
            v12 = 0;
            WindowsDeleteString(0LL);
            v17 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v21, &v17) >= 0 )
            {
              v13 = WindowsGetStringRawBuffer(v17, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v13, &v27) >= 0 )
              {
                if ( !(unsigned int)operator==(&a2->fmtid, &v27.fmtid)
                  && !(unsigned int)operator==(&a2->fmtid, &PKEY_Null.fmtid)
                  || (v12 = 1, (unsigned int)operator==(&a3->fmtid, &v27.fmtid)) )
                {
                  v12 = 0;
                }
              }
            }
            WindowsDeleteString(v17);
            if ( v12 )
            {
LABEL_16:
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
              v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, HSTRING *))v20)(
                     v20,
                     &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178,
                     &v17);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 24LL))(v17);
                if ( v6 >= 0 )
                {
                  v19 = 0LL;
                  v16 = WindowsGetStringRawBuffer(string, 0LL);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                  v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                         &v19,
                         &v16);
                  if ( v6 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                      (RTL_SRWLOCK *)this + 28,
                      ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                      v19);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v15);
    --v7;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
