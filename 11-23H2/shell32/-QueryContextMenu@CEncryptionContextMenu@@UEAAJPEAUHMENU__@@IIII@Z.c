/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18006C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD4A0 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEncryptionContextMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int ContextMenu; // esi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  ContextMenu = 0;
  if ( (a6 & 1) == 0 && *((_BYTE *)this + 89) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(this[3], &IID_IShellLinkW, &GUID_000214f9_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      ContextMenu = CContextMenuExtensionImpl::QueryContextMenu((CContextMenuExtensionImpl *)this, a2, a3, a4, a5, a6);
      if ( *((_DWORD *)this + 14) == 1 )
      {
        if ( *((_BYTE *)this + 89) )
        {
          v16 = 0LL;
          v15 = 0LL;
          Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v16);
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                      this[12],
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v16) >= 0 )
          {
            v12 = v16;
            v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 64LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            if ( v13(v12, 0LL, &v15) >= 0 )
            {
              v14 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 48LL))(v15, 0x2000LL, &v14) >= 0 )
                DeleteMenu(a2, a4 + ((v14 & 0x2000) == 0), 0);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v16);
        }
      }
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppvOut);
  }
  return ContextMenu;
}
