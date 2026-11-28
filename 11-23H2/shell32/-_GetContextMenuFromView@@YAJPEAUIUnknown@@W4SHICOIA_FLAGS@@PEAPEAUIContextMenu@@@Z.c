/*
 * XREFs of ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x180310E08
 * Callers:
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x18030EEB4 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B924 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetContextMenuFromView(struct IUnknown *a1, char a2, __int64 a3)
{
  HRESULT CurrentView; // ebx
  IUnknown *v7; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v9; // rdx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CurrentView = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punk);
  if ( CurrentView >= 0 )
  {
    v16 = 0LL;
    if ( (a2 & 0x10) != 0
      && (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16),
          ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
            punk,
            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
            &v16) >= 0)
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 56LL))(v16, 1LL, &v17) >= 0
      && v17 )
    {
      v7 = punk;
      lpVtbl = punk->lpVtbl;
      v9 = 2147483649LL;
    }
    else
    {
      v10 = a2 & 0xF;
      if ( !v10 )
      {
        CurrentView = -2147467259;
        goto LABEL_19;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        CurrentView = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( CurrentView >= 0 )
          CurrentView = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a3);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        goto LABEL_19;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 2 )
        {
          CurrentView = -2147024809;
LABEL_19:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
          goto LABEL_20;
        }
        v7 = punk;
        lpVtbl = punk->lpVtbl;
        v9 = 0LL;
      }
      else
      {
        v7 = punk;
        lpVtbl = punk->lpVtbl;
        v9 = 2147483650LL;
      }
    }
    CurrentView = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, __int64))lpVtbl[5].QueryInterface)(
                    v7,
                    v9,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    a3);
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)CurrentView;
}
