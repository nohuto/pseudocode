/*
 * XREFs of ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18008C804
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18008C970 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880 (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180272FD4 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802731C8 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x18008C8A0 (-GetStringFromPropValue@StateRepoHelpers@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008D330 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoHelpers::LookupStringInPropertySet(
        StateRepoHelpers *this,
        struct IInspectable *a2,
        struct IInspectable *a3,
        HSTRING *a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  HSTRING *v9; // r8
  __int64 v10; // r9
  int StringFromPropValue; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  struct _GUID v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  a3->lpVtbl = 0LL;
  *(_QWORD *)&v15.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
    &v15,
    a2,
    a3,
    a4);
  v8 = StateRepoHelpers::LookupInPropertySet(
         this,
         a2,
         (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v15,
         *(void ***)&v15.Data1);
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)&v15.Data1 )
    {
      StringFromPropValue = StateRepoHelpers::GetStringFromPropValue(*(StateRepoHelpers **)&v15.Data1, a3, v9);
      v8 = StringFromPropValue;
      if ( StringFromPropValue >= 0 )
      {
        v8 = 0;
        goto LABEL_5;
      }
      v13 = (unsigned int)StringFromPropValue;
      v14 = 67LL;
    }
    else
    {
      v8 = -2147023728;
      v13 = 2147943568LL;
      v14 = 66LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v13);
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
    &v15,
    v7,
    v9,
    v10);
  return (unsigned int)v8;
}
