/*
 * XREFs of ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x18057BE74
 * Callers:
 *     CFilterTask_CreateInstance @ 0x1805812CC (CFilterTask_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IItemFilter_ResolveFilters @ 0x180568A74 (IItemFilter_ResolveFilters.c)
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18057BA7C (-IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 */

__int64 __fastcall CFilterTask::Initialize(CFilterTask *this, const struct FILTER_TASK_INIT_DATA *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)a2;
  *((_QWORD *)this + 9) = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 12) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 14) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 14);
  result = IKA_CreateItemKeyDSA(v7, (struct _DSA **)this + 10);
  if ( (int)result >= 0 )
  {
    result = IKA_CreateItemKeyDSA(*((_QWORD *)a2 + 3), (struct _DSA **)this + 11);
    if ( (int)result >= 0 )
      return IItemFilter_ResolveFilters(*((struct IItemFilter **)a2 + 4), (_QWORD *)this + 13);
  }
  return result;
}
