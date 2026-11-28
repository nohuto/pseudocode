/*
 * XREFs of ?Initialize@CPropertyThumbnailHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180473B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Initialize(CPropertyThumbnailHandler *this, struct IShellItem *a2)
{
  __int64 *v2; // rbp
  __int64 result; // rax
  char *v5; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx

  v2 = (__int64 *)((char *)this + 48);
  result = 2147549183LL;
  if ( !*((_QWORD *)this + 6) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      v5 = (char *)this + 64;
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
      *((_QWORD *)v5 + 1) = -1LL;
      *((_QWORD *)v5 + 2) = -1LL;
      result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(a2, 2147647488LL, v5);
      if ( (int)result >= 0 )
      {
        QueryInterface = a2->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
        return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                 a2,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 v2);
      }
    }
  }
  return result;
}
