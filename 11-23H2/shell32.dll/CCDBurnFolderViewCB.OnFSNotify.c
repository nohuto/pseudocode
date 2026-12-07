/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _ILIsParent
 *     ILIsEqual
 */

__int64 __fastcall CCDBurnFolderViewCB::OnFSNotify(
        CCDBurnFolderViewCB *this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        int a4)
{
  const ITEMIDLIST *IDListRoot; // rax
  const ITEMIDLIST *v8; // rax
  __int64 v9; // rax
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(*((CCDBurnFolder **)this + 12));
    if ( ILIsEqual(IDListRoot, (LPCITEMIDLIST)*a3)
      || (v8 = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(*((CCDBurnFolder **)this + 12)), ILIsParent(v8, *a3, 0)) )
    {
      if ( a4 == 32 )
      {
        v9 = *((_QWORD *)this + 12);
        v11[0] = 0;
        CDBurn_IsLiveFS(*(unsigned int *)(v9 + 208), v11);
        if ( !v11[0] )
        {
          return 0LL;
        }
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                  *((_QWORD *)this + 6),
                  (__int64)&GUID_0002df05_0000_0000_c000_000000000046,
                  (__int64)v11) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 256LL))(*(_QWORD *)v11);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
    }
  }
  return 0LL;
}
