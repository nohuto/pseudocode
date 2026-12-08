/*
 * XREFs of ?get_ThumbnailCacheHelper@ContentManagementBrokerServer@ContentManagement@@UEAAJPEAPEAUIThumbnailCacheHelper@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VThumbnailCacheHelper@ContentManagement@@UIThumbnailCacheHelper@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIThumbnailCacheHelper@ContentManagement@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContentManagement::ContentManagementBrokerServer::get_ThumbnailCacheHelper(
        ContentManagement::ContentManagementBrokerServer *this,
        struct ContentManagement::IThumbnailCacheHelper **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8.Reserved.Reserved1 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ThumbnailCacheHelper,ContentManagement::IThumbnailCacheHelper,>(&v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct ContentManagement::IThumbnailCacheHelper **))v8.Reserved.Reserved1)(
           v8.Reserved.Reserved1,
           &GUID_d75aa9a4_4b0c_4d61_8fa9_51016cc2622c,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1157LL;
  }
  else
  {
    v5 = 1156LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return v4;
}
