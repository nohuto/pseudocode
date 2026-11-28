/*
 * XREFs of _DSA_MergeSort2 @ 0x180071F38
 * Callers:
 *     _DSA_MergeSort @ 0x180071E6C (_DSA_MergeSort.c)
 *     _DSA_MergeSort2 @ 0x180071F38 (_DSA_MergeSort2.c)
 * Callees:
 *     _DSA_MergeSort2 @ 0x180071F38 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x180102080 (_DSA_MergeThem.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DSA_MergeSort2(__int64 a1, unsigned int a2, signed int a3)
{
  unsigned int v6; // ebx

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v6 = a2 + 1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
             *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 32)) > 0 )
      {
        memcpy_0(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      DSA_MergeSort2(a1, a2, (unsigned int)(a3 / 2));
      DSA_MergeSort2(a1, a3 / 2 + a2, (unsigned int)(a3 - a3 / 2));
      DSA_MergeThem(a1, a2, (unsigned int)a3);
    }
  }
}
