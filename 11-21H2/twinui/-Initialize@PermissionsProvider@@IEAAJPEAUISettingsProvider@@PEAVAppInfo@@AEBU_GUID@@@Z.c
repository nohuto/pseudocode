/*
 * XREFs of ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x18042F550
 * Callers:
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18042F38C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x18042F10C (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x18042F228 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 */

__int64 __fastcall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        struct IUnknown *a2,
        struct AppInfo *a3,
        const struct _GUID *a4)
{
  int v8; // ebx
  struct IUnknown v9; // rax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  struct IUnknown *v12; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = GetCurrentThreadId();
  *(struct _GUID *)((char *)this + 20) = *a4;
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this);
  v8 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(a2, (CAgileObjectContainer **)this);
  if ( v8 >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[1].Release)(a2, (char *)this + 40);
    ((void (__fastcall *)(struct IUnknown *, char *))a2->__vftable[2].QueryInterface)(a2, (char *)this + 48);
    v9.__vftable = a2->__vftable;
    v12 = 0LL;
    AddRef = v9.__vftable[1].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, struct IUnknown **))AddRef)(
           a2,
           *((unsigned int *)a3 + 10),
           *((_QWORD *)a3 + 9),
           &v12);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 1);
      v8 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(v12, (CAgileObjectContainer **)this + 1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v8;
}
