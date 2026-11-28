/*
 * XREFs of _lambda_9567afb6e8ccce6da90b40593eaf7a4c_::operator() @ 0x18041860C
 * Callers:
 *     wistd::__function::__func__lambda_9567afb6e8ccce6da90b40593eaf7a4c__void___cdecl(CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&)_::operator() @ 0x1804186E0 (wistd--__function--__func__lambda_9567afb6e8ccce6da90b40593eaf7a4c__void___cdecl(CPinnedPeopleLi.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9567afb6e8ccce6da90b40593eaf7a4c_::operator()(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  switch ( *a2 )
  {
    case 0:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 24LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)a2[21]);
    case 1:
      return (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               a2 + 1,
               (unsigned int)(*a2 - 1),
               a2);
    case 2:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)a2[22],
               a2);
    case 3:
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 72LL),
               (unsigned int)a2[21],
               (unsigned int)(*a2 - 2),
               a2);
  }
  return result;
}
