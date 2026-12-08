/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppCrusher::_ShowPopup(IUnknown *a1, unsigned int a2, __int64 a3)
{
  IUnknown *v3; // rdi
  IUnknownVtbl *lpVtbl; // rcx
  int Instance; // esi
  IUnknown *v9; // rbx
  IUnknown v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF

  v3 = a1 + 32;
  lpVtbl = a1[32].lpVtbl;
  v13 = 0LL;
  if ( lpVtbl )
  {
    v3->lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  Instance = CAppCrusherPopup_CreateInstance((__int64)lpVtbl, *(_QWORD *)a3, a2, (__int64)&v13, v12, v3);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v3->lpVtbl, a1);
    v9 = a1 + 28;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v9, (__int64 *)a3);
    LODWORD(v9[1].lpVtbl) = *(_DWORD *)(a3 + 8);
    HIDWORD(v9[1].lpVtbl) = *(_DWORD *)(a3 + 12);
    LODWORD(v9[2].lpVtbl) = *(_DWORD *)(a3 + 16);
    HIDWORD(v9[2].lpVtbl) = *(_DWORD *)(a3 + 20);
    LOBYTE(v9[3].lpVtbl) = *(_BYTE *)(a3 + 24);
    Instance = (*((__int64 (__fastcall **)(IUnknownVtbl *))v3->lpVtbl->QueryInterface + 7))(v3->lpVtbl);
    if ( Instance < 0 )
    {
      IUnknown_SetSite((IUnknown *)v3->lpVtbl, 0LL);
      v10.lpVtbl = v3->lpVtbl;
      if ( v3->lpVtbl )
      {
        v3->lpVtbl = 0LL;
        (*((void (__fastcall **)(IUnknown))v10.lpVtbl->QueryInterface + 2))(v10);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v9);
      LODWORD(v9[2].lpVtbl) = 0;
      HIDWORD(v9[2].lpVtbl) = 0;
      LODWORD(v9[1].lpVtbl) = 10;
      HIDWORD(v9[1].lpVtbl) = 11;
      LOBYTE(v9[3].lpVtbl) = 0;
    }
  }
  return (unsigned int)Instance;
}
