/*
 * XREFs of ?Destroy@CMultiComplete@@UEAAJXZ
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ
 * Callees:
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ
 *     ?Stop@CJobInfo@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Destroy
 *     RemoveWindowSubclass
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
  {
    RemoveWindowSubclass(v3, CMultiComplete::s_EditSubclassProc, 0LL);
  }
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
