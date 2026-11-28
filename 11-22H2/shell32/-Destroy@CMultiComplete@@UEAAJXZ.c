/*
 * XREFs of ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18059D3C0
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18059CDC8 (--1CMultiComplete@@AEAA@XZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18059D474 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18059E2EC (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18059ECA8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::Destroy(CMultiComplete *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  struct _DSA *v4; // rcx
  __int64 v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    DestroyWindow(v2);
  }
  v3 = (HWND)*((_QWORD *)this + 5);
  if ( v3 )
    RemoveWindowSubclass(v3, CMultiComplete::s_EditSubclassProc, 0LL);
  CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
  CJobInfo::Stop((CMultiComplete *)((char *)this + 120));
  v4 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 25) = 0LL;
  }
  MCENUMRESULTS::Destroy((CMultiComplete *)((char *)this + 176));
  CMultiComplete::_HidePopup(this);
  *((_QWORD *)this + 7) = 0LL;
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
