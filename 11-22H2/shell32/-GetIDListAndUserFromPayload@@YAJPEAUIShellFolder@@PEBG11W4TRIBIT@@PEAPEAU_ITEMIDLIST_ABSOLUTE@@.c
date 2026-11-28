/*
 * XREFs of ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180485918
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1804852F0 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18048557C (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180022C1C (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800A1DA4 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x180485008 (BindCtx_CreateWithObjectParam_9.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1804850C4 (BindCtx_RegisterFolderEnumMode_0.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x180486B90 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x180486F14 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18048702C (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetIDListAndUserFromPayload(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        _QWORD *a7)
{
  int UsersFilesDescriptionFromPayload; // ebx
  int v10; // eax
  __int64 v11; // rdx
  const wchar_t *v12; // rax
  HLOCAL v13; // r14
  int v14; // eax
  void *v15; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp-41h] BYREF
  LPBC v20; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-31h] BYREF

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(
                                       a2,
                                       a3,
                                       a4,
                                       (const struct _GUID *)a4,
                                       (void **)&v19);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    UsersFilesDescriptionFromPayload = IUnknown_GetOwnerDisplayName(v19, (unsigned __int16 **)&pv);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      hMem = 0LL;
      if ( a5 )
      {
        v21[0] = L"UsersFilesDescription";
        v21[1] = v19;
        v12 = L"GHOSTED:1";
        if ( a5 != 1 )
          v12 = L"GHOSTED:0";
        v21[2] = v12;
        v21[3] = 0LL;
        v10 = BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)v21, 2u, (struct IBindCtx **)&hMem);
      }
      else
      {
        v10 = BindCtx_CreateWithObjectParam_9(0LL, (__int64)v19, (LPBC *)&hMem);
      }
      UsersFilesDescriptionFromPayload = v10;
      if ( v10 < 0 )
      {
        v15 = pv;
      }
      else
      {
        v13 = hMem;
        v14 = BindCtx_RegisterFolderEnumMode_0((IBindCtx *)hMem, v11, &v20);
        v15 = pv;
        UsersFilesDescriptionFromPayload = v14;
        if ( v14 >= 0 )
        {
          UsersFilesDescriptionFromPayload = GetOtherUsersParsingName(
                                               a2,
                                               (const unsigned __int16 *)pv,
                                               (unsigned __int16 **)&hMem);
          if ( UsersFilesDescriptionFromPayload >= 0 )
          {
            UsersFilesDescriptionFromPayload = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPBC, HLOCAL, _QWORD, LPVOID *, _QWORD))a1->lpVtbl[1].QueryInterface)(
                                                 a1,
                                                 0LL,
                                                 v20,
                                                 hMem,
                                                 0LL,
                                                 &pv,
                                                 0LL);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(
                                                   a1,
                                                   (const struct _ITEMIDLIST_RELATIVE *)pv,
                                                   a6);
              if ( UsersFilesDescriptionFromPayload >= 0 && a7 )
              {
                *a7 = v15;
                v15 = 0LL;
              }
              CoTaskMemFree(pv);
            }
            LocalFree(hMem);
          }
          ((void (__fastcall *)(LPBC))v20->lpVtbl->Release)(v20);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v13 + 16LL))(v13);
      }
      CoTaskMemFree(v15);
    }
    ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)UsersFilesDescriptionFromPayload;
}
