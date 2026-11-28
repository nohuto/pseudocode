/*
 * XREFs of ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180507B3C
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180507C28 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B800 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     SafeSaveToStream @ 0x180649A20 (SafeSaveToStream.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::_PersistToStream(
        const wchar_t **this,
        struct IUnknown *a2,
        struct IStream *a3)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&TileManagement_AppTileInfo_CommitShortcut_Start,
      this[6]);
  v10 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = SafeSaveToStream(v10, a3);
    if ( v8 < 0 )
      *((_DWORD *)this + 32) = 8;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v7, &TileManagement_AppTileInfo_CommitShortcut_Stop, (unsigned int)v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v8;
}
