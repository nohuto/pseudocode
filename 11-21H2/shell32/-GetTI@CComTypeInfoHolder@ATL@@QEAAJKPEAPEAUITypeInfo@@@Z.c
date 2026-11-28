/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QEAAJKPEAPEAUITypeInfo@@@Z @ 0x18054EB44
 * Callers:
 *     ?GetClassInfoW@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJPEAPEAUITypeInfo@@@Z @ 0x18054E250 (-GetClassInfoW@-$IProvideClassInfo2Impl@$1-CLSID_ShellFolderView@@3U_GUID@@B$0A@$1-LIBID_Shell32.c)
 *     ?GetTypeInfo@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18054EBC0 (-GetTypeInfo@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x18054E918 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID a2, struct ITypeInfo **a3)
{
  __int64 result; // rax
  struct ITypeInfo *v6; // rcx
  __int64 v7; // rcx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  result = 0LL;
  v6 = (struct ITypeInfo *)*((_QWORD *)this + 3);
  if ( !v6 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(this, a2);
    v6 = (struct ITypeInfo *)*((_QWORD *)this + 3);
  }
  *a3 = v6;
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    return 0LL;
  }
  return result;
}
