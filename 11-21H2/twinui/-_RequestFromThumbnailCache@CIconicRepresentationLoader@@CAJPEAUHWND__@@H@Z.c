/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180256CC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x180256A00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     PremultiplyAlphaChannel @ 0x18011D4D4 (PremultiplyAlphaChannel.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802566C0 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180256BB4 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180256C3C (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND this, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  const struct _GUID *v5; // rcx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD); // rax
  void *v9; // rdi
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  void *v12; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *ppv; // [rsp+98h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(this, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, (LONG *)&v14);
    if ( ShellItemFromAppId >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, &v12);
      if ( ShellItemFromAppId >= 0 )
      {
        v6 = v12;
        v11 = 0LL;
        v7 = *(__int64 (__fastcall **)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        ShellItemFromAppId = v7(v6, ppv, a2, 64LL, &v11, 0LL, 0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v11 + 24LL))(v11, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v8 = PremultiplyAlphaChannel((__int64)ho[0]);
            v9 = v8;
            if ( v8 )
            {
              DwmpSetImmersiveIconic(this, v8, v14, a2);
              DeleteObject(v9);
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
