/*
 * XREFs of ?_SortByCustomOrder@CEnumTask@@AEAAXXZ
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Sort
 */

void __fastcall CEnumTask::_SortByCustomOrder(CEnumTask *this)
{
  _DWORD *v1; // rax
  struct _DSA *v3; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v1
    && *v1
    && (***((int (__fastcall ****)(_QWORD, GUID *, LPARAM *))this + 15))(
         *((_QWORD *)this + 15),
         &GUID_a6d9e469_0227_4897_bbb2_51bf7e7c4cb8,
         &lParam) >= 0 )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v3 )
    {
      DSA_Sort(v3, (PFNDACOMPARE)DVCustomOrderComparer, lParam);
    }
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
}
