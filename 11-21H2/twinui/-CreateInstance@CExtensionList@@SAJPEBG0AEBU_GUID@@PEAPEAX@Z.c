/*
 * XREFs of ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180401D28
 * Callers:
 *     ?GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z @ 0x180328E70 (-GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18033BC90 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180363928 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803979A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180399AFC (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180401FE4 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803FFE6C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x180400018 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x180403054 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040499C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CExtensionList::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // r8
  int v9; // edi
  CExtensionList *v11[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(v11);
  if ( v11[0] )
  {
    v9 = CExtensionList::_Initialize(v11[0], a1, a2);
    if ( v9 >= 0 )
      v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
             (__int64)v11[0],
             a3,
             a4);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_CreateExtensionList_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(v11);
  return (unsigned int)v9;
}
