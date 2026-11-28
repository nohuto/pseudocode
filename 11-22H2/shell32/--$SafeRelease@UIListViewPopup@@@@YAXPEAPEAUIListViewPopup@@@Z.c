/*
 * XREFs of ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x180288914
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288984 (--1CFilterControl@@EEAA@XZ.c)
 *     ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x18059D7A0 (-OnDestroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18059ECA8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x18062111C (--1CIncludeInLibrary@@AEAA@XZ.c)
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180621AD0 (-OnDestroy@CIncludeInLibrary@@UEAAJXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x180622020 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IListViewPopup>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
