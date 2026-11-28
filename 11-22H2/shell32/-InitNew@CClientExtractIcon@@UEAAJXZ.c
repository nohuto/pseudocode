/*
 * XREFs of ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x1804B5B50
 * Callers:
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x1804B53BC (--1-$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x18004AE30 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x180074120 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::InitNew(CClientExtractIcon *this)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx

  SafeRelease<IContextMenu>((__int64 *)this + 5);
  SafeRelease<IAssociationElement>((__int64 *)this + 6);
  CoTaskMemFree(*((LPVOID *)this + 7));
  v2 = (HKEY)*((_QWORD *)this + 12);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 8));
  v4 = (OLECHAR *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 8) = 0LL;
  SysFreeString(v4);
  v5 = (OLECHAR *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 9) = 0LL;
  SysFreeString(v5);
  *((_QWORD *)this + 10) = 0LL;
  return 0LL;
}
