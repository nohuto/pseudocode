/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x180457C24
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x180458680 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x18045953C (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D204 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1803065B8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x18044C4DC (--$-0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z.c)
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x18044C5F4 (--$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHST.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _CreatePropertyValueFromImageStream(struct IStream *a1, char a2, struct IInspectable **a3)
{
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  HSTRING v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  const unsigned __int16 *v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v7 = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v20);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v18 = 0LL;
      v15 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[33])v6);
      v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v15,
             &v18);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v18 + 152LL))(
               v18,
               v20,
               a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    }
    else
    {
      v19 = 0LL;
      v8 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[42])v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      v7 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>((__int64)v8, &v19);
      if ( v7 >= 0 )
      {
        v21 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
        v10 = **v19;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        v7 = v10(v9, &GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, &v21);
        if ( v7 >= 0 )
        {
          v18 = 0LL;
          v11 = v21;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          v7 = v12(v11, v20, &v18);
          if ( v7 >= 0 )
          {
            v22 = 0LL;
            v14 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               string,
                               (const unsigned __int16 (*)[33])v13);
            v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                   *v14,
                   &v22);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v22 + 152LL))(
                     v22,
                     v19,
                     a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)v7;
}
