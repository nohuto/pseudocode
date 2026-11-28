/*
 * XREFs of ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049BE60
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFindFiles @ 0x1802A5760 (SHFindFiles.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18049C094 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShellSearchExt::InvokeCommand(CShellSearchExt *this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpParameters; // rcx
  unsigned int v5; // ebx
  IUnknown *v6; // rcx
  CShellSearchExt *v7; // rcx
  GUID *v8; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-20h] BYREF

  lpParameters = a2->lpParameters;
  rguid1 = GUID_NULL;
  if ( lpParameters )
    GUIDFromStringA(lpParameters, &rguid1);
  if ( !IsEqualGUID(&rguid1, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13) )
  {
    if ( IsEqualGUID(&rguid1, &SRCID_SFindComputer) )
    {
      v8 = &CLSID_DsFindComputer;
    }
    else
    {
      if ( !IsEqualGUID(&rguid1, &SRCID_SFindPrinter) )
      {
        v5 = IUnknown_QueryServiceForWebBrowserApp(
               *((_QWORD *)this + 3),
               &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
               &ppidl);
        if ( (v5 & 0x80000000) == 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 80LL))(ppidl);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return v5;
      }
      v8 = &CLSID_DsFindPrinter;
    }
    return CShellSearchExt::_LaunchDSQuery(v7, a2->hwnd, v8);
  }
  v5 = -2147023673;
  if ( !SHRestricted(REST_NOFIND) )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 3);
    ppidl = 0LL;
    if ( IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    v5 = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    CoTaskMemFree(ppidl);
  }
  return v5;
}
