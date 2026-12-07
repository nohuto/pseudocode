/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run
 * Callees:
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     PremultiplyAlphaChannel
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(CallerIdentity *a1, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  const struct _GUID *v5; // rcx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD); // rax
  void *v9; // rdi
  struct IShellItem *v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = 0LL;
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a1, &v16);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v16, (LONG *)&v15);
    if ( ShellItemFromAppId >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, &v13);
      if ( ShellItemFromAppId >= 0 )
      {
        v6 = v13;
        v12 = 0LL;
        v7 = *(__int64 (__fastcall **)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        ShellItemFromAppId = v7(v6, v16, a2, 64LL, &v12, 0LL, 0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v12 + 24LL))(v12, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v8 = PremultiplyAlphaChannel((__int64)ho[0]);
            v9 = v8;
            if ( v8 )
            {
              DwmpSetImmersiveIconic((__int64)a1, (__int64)v8, v15, a2);
              DeleteObject(v9);
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)ShellItemFromAppId;
}
