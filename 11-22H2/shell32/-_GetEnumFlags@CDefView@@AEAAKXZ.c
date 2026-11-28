/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180075864
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180075680 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18036A390 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1803780D0 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800759AC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // edi
  char FolderFlags; // al
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*((_DWORD *)this + 216) & 0x10 | 8);
  if ( (*((_BYTE *)this + 864) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169));
  v4 = *((_QWORD *)this + 113);
  v5 = v2 | 0x20;
  v8[0] = 128;
  if ( FolderFlags < 0 )
    v5 = v2;
  v7 = 0;
  v8[1] = v5;
  if ( v4
    && !(*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, int *))(*(_QWORD *)v4 + 24LL))(v4, 104LL, v8, &v7) )
  {
    v5 ^= ((unsigned __int8)v7 ^ (unsigned __int8)v5) & 0x80;
  }
  return v5;
}
