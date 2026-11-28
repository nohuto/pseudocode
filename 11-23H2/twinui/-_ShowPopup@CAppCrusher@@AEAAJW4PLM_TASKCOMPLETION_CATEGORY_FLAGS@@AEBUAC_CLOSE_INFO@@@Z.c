/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x1801755EC
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009730 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A524 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180175D4C (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(IUnknown *a1, unsigned int a2, __int64 *a3)
{
  IUnknown **v3; // rdi
  IUnknown_vtbl *v5; // rcx
  int v8; // esi
  IUnknown *v9; // rbx
  IUnknown *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v3 = (IUnknown **)&a1[32];
  v5 = a1[32].__vftable;
  v12 = 0LL;
  if ( v5 )
  {
    *v3 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v5->QueryInterface + 2))(v5);
  }
  v8 = CAppCrusherPopup_CreateInstance(v5, *a3, a2, &v12);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(*v3, a1);
    v9 = a1 + 28;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)v9, a3);
    LODWORD(v9[1].__vftable) = *((_DWORD *)a3 + 2);
    HIDWORD(v9[1].__vftable) = *((_DWORD *)a3 + 3);
    LODWORD(v9[2].__vftable) = *((_DWORD *)a3 + 4);
    HIDWORD(v9[2].__vftable) = *((_DWORD *)a3 + 5);
    LOBYTE(v9[3].__vftable) = *((_BYTE *)a3 + 24);
    v8 = ((__int64 (__fastcall *)(IUnknown *))(*v3)->__vftable[2].AddRef)(*v3);
    if ( v8 < 0 )
    {
      IUnknown_SetSite(*v3, 0LL);
      v10 = *v3;
      if ( *v3 )
      {
        *v3 = 0LL;
        ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v9);
      LODWORD(v9[2].__vftable) = 0;
      HIDWORD(v9[2].__vftable) = 0;
      LODWORD(v9[1].__vftable) = 10;
      HIDWORD(v9[1].__vftable) = 11;
      LOBYTE(v9[3].__vftable) = 0;
    }
  }
  return (unsigned int)v8;
}
