/*
 * XREFs of ??$_Construct_in_place@V?$tuple@J_J@std@@AEBJAEB_J@std@@YAXAEAV?$tuple@J_J@0@AEBJAEB_J@Z @ 0x1802FCBDC
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAAEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x1802FD658 (--$_Emplace_back_with_unused_capacity@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::tuple<long,__int64>,long const &,__int64 const &>(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a3;
  result = *a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
