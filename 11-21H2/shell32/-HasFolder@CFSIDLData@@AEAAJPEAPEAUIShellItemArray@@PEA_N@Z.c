/*
 * XREFs of ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180302374
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300FD4 (-CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180302810 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSIDLData::HasFolder(CFSIDLData *this, struct IShellItemArray **a2, bool *a3)
{
  int v6; // edi
  struct IShellItemArray *v7; // rax
  struct IShellItemArray *v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *a3 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 522) )
  {
    if ( !a2 )
    {
LABEL_12:
      *a3 = *((_DWORD *)this + 522) == 1;
      return (unsigned int)v6;
    }
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))v9->lpVtbl->GetAttributes)(
             v9,
             2LL,
             0x20000000LL,
             &v10);
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 522) = 2 - ((v10 & 0x20000000) != 0);
        if ( a2 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  if ( v6 >= 0 )
    goto LABEL_12;
  return (unsigned int)v6;
}
