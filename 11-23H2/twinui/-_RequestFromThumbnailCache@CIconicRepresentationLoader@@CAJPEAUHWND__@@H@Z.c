/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026BEF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x18026BC20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     PremultiplyAlphaChannel @ 0x18014AC84 (PremultiplyAlphaChannel.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B8E8 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18026BDEC (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18026BE74 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(CallerIdentity *a1, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  const struct _GUID *v5; // rcx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD); // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, _QWORD); // rax
  void *v11; // rdi
  struct IShellItem *v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *v18; // [rsp+98h] [rbp+38h] BYREF

  v18 = 0LL;
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a1, &v18);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v18, (LONG *)&v17);
    if ( ShellItemFromAppId >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, &v15);
      if ( ShellItemFromAppId >= 0 )
      {
        v6 = v15;
        v14 = 0LL;
        v7 = *(__int64 (__fastcall **)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        ShellItemFromAppId = v7(v6, v18, a2, 64LL, &v14, 0LL, 0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v14 + 24LL))(v14, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v10 = PremultiplyAlphaChannel((__int64)ho[0], v8, v9);
            v11 = v10;
            if ( v10 )
            {
              DwmpSetImmersiveIconic(a1, v10, v17, a2);
              DeleteObject(v11);
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)ShellItemFromAppId;
}
