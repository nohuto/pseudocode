/*
 * XREFs of ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x180246B88
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ @ 0x180246C30 (--1CFilterControl@@EEAA@XZ.c)
 *     ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x180505440 (-OnDestroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x180506930 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 *     ??1CIncludeInLibrary@@AEAA@XZ @ 0x1805728AC (--1CIncludeInLibrary@@AEAA@XZ.c)
 *     ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180573240 (-OnDestroy@CIncludeInLibrary@@UEAAJXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x180573790 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
