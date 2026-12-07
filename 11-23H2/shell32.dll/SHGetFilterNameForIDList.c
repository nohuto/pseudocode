/*
 * XREFs of SHGetFilterNameForIDList
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetFilterNameForIDList(const struct _ITEMID_CHILD *a1, _QWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  struct IFilterCondition **v5; // rsi
  struct IFilterCondition *v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct IFilterCondition **v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v3 = SHGetFiltersFromIDList(a1, &v9, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v5 = v9;
    if ( v8 )
    {
      v6 = v9[v8 - 1];
      v3 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    FreeFilterArray(v5, v4);
  }
  return (unsigned int)v3;
}
