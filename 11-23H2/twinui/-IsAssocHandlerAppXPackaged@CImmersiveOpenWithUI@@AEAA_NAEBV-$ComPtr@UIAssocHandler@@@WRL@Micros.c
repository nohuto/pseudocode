/*
 * XREFs of ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18027E87C
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1802863BC (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1803F7B24 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

bool __fastcall CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(
        __int64 a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  bool v3; // si
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, unsigned __int16 **); // rdi
  const unsigned __int16 *v7; // rdx
  unsigned __int16 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+50h] [rbp+10h] BYREF

  v12 = a1;
  v2 = *a2;
  v3 = 0;
  v12 = 0LL;
  v4 = **v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v4(v2, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v12) >= 0 )
  {
    v5 = v12;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v6 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v12 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    if ( v6(v5, &v9) >= 0 )
      v3 = IsVerbHandlerAppxPackaged(v9, v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return v3;
}
