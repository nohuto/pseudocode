/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18044D27C
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18044D590 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18019F510 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x18044CE24 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnFSNotify(
        CCDBurnFolder **this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        int a4)
{
  const ITEMIDLIST *IDListRoot; // rax
  unsigned int v8; // r8d
  const ITEMIDLIST *v9; // rax
  CCDBurnFolder *v10; // rax
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(this[12]);
    if ( ILIsEqual(IDListRoot, (LPCITEMIDLIST)*a3)
      || (v9 = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(this[12]), ILIsParent(v9, *a3, 0)) )
    {
      if ( a4 == 32 )
      {
        v10 = this[12];
        v12[0] = 0;
        CDBurn_IsLiveFS(*((_DWORD *)v10 + 52), v12, v8);
        if ( !v12[0] )
          return 0LL;
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(this[6], &GUID_0002df05_0000_0000_c000_000000000046, v12) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 256LL))(*(_QWORD *)v12);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
    }
  }
  return 0LL;
}
