/*
 * XREFs of ??$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z @ 0x1801B6EAA
 * Callers:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1803ECCF0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1803ECFD8 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IXMLDOMElement>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
