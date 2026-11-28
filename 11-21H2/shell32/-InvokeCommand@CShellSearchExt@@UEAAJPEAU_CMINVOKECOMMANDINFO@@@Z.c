/*
 * XREFs of ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804166F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFindFiles @ 0x180262D20 (SHFindFiles.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180416944 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShellSearchExt::InvokeCommand(CShellSearchExt *this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpParameters; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  IUnknown *v7; // rcx
  CShellSearchExt *v8; // rcx
  GUID *v9; // r8
  __int64 v11; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  GUID v14; // [rsp+30h] [rbp-20h] BYREF

  lpParameters = a2->lpParameters;
  v14 = GUID_NULL;
  if ( lpParameters )
    GUIDFromStringA(lpParameters, &v14);
  v5 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1;
  if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1 )
    v5 = *(_QWORD *)v14.Data4 - *(_QWORD *)GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data4;
  if ( v5 )
  {
    v8 = (CShellSearchExt *)(*(_QWORD *)&v14.Data1 - SRCID_SFindComputer);
    if ( *(_QWORD *)&v14.Data1 == SRCID_SFindComputer )
      v8 = (CShellSearchExt *)(*(_QWORD *)v14.Data4 - 0x7DA68BC9A0002091LL);
    if ( v8 )
    {
      v11 = *(_QWORD *)&v14.Data1 - SRCID_SFindPrinter;
      if ( *(_QWORD *)&v14.Data1 == SRCID_SFindPrinter )
        v11 = *(_QWORD *)v14.Data4 - 0x7DA68BC9A0002391LL;
      if ( v11 )
      {
        v6 = IUnknown_QueryServiceForWebBrowserApp(
               *((_QWORD *)this + 3),
               &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
               &ppidl);
        if ( (v6 & 0x80000000) == 0 )
        {
          v6 = (*(__int64 (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 80LL))(ppidl);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return v6;
      }
      v9 = &CLSID_DsFindPrinter;
    }
    else
    {
      v9 = &CLSID_DsFindComputer;
    }
    return CShellSearchExt::_LaunchDSQuery(v8, a2->hwnd, v9);
  }
  v6 = -2147023673;
  if ( !SHRestricted(REST_NOFIND) )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 3);
    ppidl = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    v6 = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    CoTaskMemFree(ppidl);
  }
  return v6;
}
