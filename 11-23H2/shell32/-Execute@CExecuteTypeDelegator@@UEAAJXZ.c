/*
 * XREFs of ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x1804F9660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804F9038 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1804F98C0 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1804F9B78 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExecuteTypeDelegator::Execute(CExecuteTypeDelegator *this)
{
  HRESULT SelectedItem; // ebx
  unsigned int v3; // edi
  const struct _GUID *v4; // r8
  struct IShellItem *v5; // rdx
  void *v7; // [rsp+20h] [rbp-40h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  SelectedItem = 0;
  v3 = 0;
  do
  {
    if ( v3 >= CWRLExecuteCommandBase::_SelectionCount(this) )
      break;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v3, v4, &v7);
    if ( SelectedItem >= 0 )
    {
      propvar.vt = 0;
      SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 104LL))(
                       v7,
                       &PKEY_ItemType,
                       &propvar);
      if ( SelectedItem >= 0 )
      {
        ppszOut = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
        v9 = -1LL;
        v10 = -1LL;
        ppszOut = 0LL;
        if ( propvar.vt )
        {
          SelectedItem = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteTypeDelegator::_DelegateExecuteBasedOnType(this, v5, ppszOut);
        }
        else
        {
          SelectedItem = -2147023728;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
      }
      PropVariantClear(&propvar);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    ++v3;
  }
  while ( SelectedItem >= 0 );
  return (unsigned int)SelectedItem;
}
