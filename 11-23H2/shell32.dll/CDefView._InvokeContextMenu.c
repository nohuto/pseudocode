/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 * Callers:
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  const WCHAR *v6; // rcx
  unsigned __int64 v7; // rax
  DWORD fMask; // eax
  DWORD MessagePos; // eax
  int v10; // edi
  PCWSTR pwszSrc[2]; // [rsp+20h] [rbp-158h] BYREF
  CHAR pszDst[272]; // [rsp+30h] [rbp-148h] BYREF

  pwszSrc[0] = 0LL;
  if ( (int)CDefView::GetWorkingDirectory(this, (char **)pwszSrc) >= 0 )
  {
    v6 = pwszSrc[0];
    a3->lpDirectoryW = pwszSrc[0];
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    if ( v7 < 0x104 )
    {
      SHUnicodeToAnsi(v6, pszDst, 260);
      a3->lpDirectory = pszDst;
    }
    a3->fMask |= 0x4000u;
  }
  fMask = a3->fMask;
  if ( (fMask & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    a3->ptInvoke.x = (__int16)MessagePos;
    a3->ptInvoke.y = SHIWORD(MessagePos);
    a3->fMask |= 0x20000000u;
    fMask = a3->fMask;
  }
  a3->fMask = fMask | 0x100000;
  CDefView::_OnDelayedSelectionChange((HWND *)this);
  v10 = CDefView::_FireEvent(this, 202, 0LL);
  if ( v10 >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
            a2,
            a3);
  }
  CDefView::_ReportDevirtualizationSQMData((__int64)this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)pwszSrc);
  return (unsigned int)v10;
}
