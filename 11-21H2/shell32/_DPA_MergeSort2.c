/*
 * XREFs of _DPA_MergeSort2 @ 0x180072054
 * Callers:
 *     _DPA_MergeSort @ 0x180071858 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x180072054 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x180072054 (_DPA_MergeSort2.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _DPA_MergeThem @ 0x18017A98A (_DPA_MergeThem.c)
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, signed int a3)
{
  __int64 v4; // rbp

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      DPA_MergeSort2(a1, a2, (unsigned int)(a3 / 2));
      DPA_MergeSort2(a1, (unsigned int)(a3 / 2 + v4), (unsigned int)(a3 - a3 / 2));
      DPA_MergeThem(a1, (unsigned int)v4, (unsigned int)a3);
    }
  }
}
