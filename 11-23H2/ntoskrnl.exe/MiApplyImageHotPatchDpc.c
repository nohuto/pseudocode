/*
 * XREFs of MiApplyImageHotPatchDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeSignalCallDpcSynchronize
 *     RtlApplyHotPatch
 */

__int64 __fastcall MiApplyImageHotPatchDpc(__int64 a1, unsigned int *a2, volatile signed __int32 *a3, __int64 a4)
{
  __int64 result; // rax
  char v8; // [rsp+28h] [rbp-B0h]
  int v9; // [rsp+38h] [rbp-A0h]
  unsigned int v10; // [rsp+68h] [rbp-70h]
  unsigned int v11; // [rsp+A8h] [rbp-30h]
  __int64 v12; // [rsp+B0h] [rbp-28h]
  __int64 v13; // [rsp+B8h] [rbp-20h]
  int v14; // [rsp+C0h] [rbp-18h]

  if ( (unsigned int)KeSignalCallDpcSynchronize(a4) )
  {
    a2[11] = RtlApplyHotPatch(
               *(_QWORD *)(*(_QWORD *)a2 + 72LL),
               *(_QWORD *)(*(_QWORD *)a2 + 8LL),
               *(_QWORD *)(*(_QWORD *)a2 + 80LL),
               *(_DWORD *)(*(_QWORD *)a2 + 36LL),
               a2 + 10,
               v8,
               0LL,
               v9,
               *(_QWORD *)(*((_QWORD *)a2 + 1) + 72LL),
               *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL),
               0LL,
               0,
               0LL,
               v10,
               *((_DWORD **)a2 + 2),
               *((unsigned int **)a2 + 3),
               1,
               *(_WORD *)(*(_QWORD *)a2 + 136LL),
               *(PRTL_BITMAP *)(*(_QWORD *)a2 + 40LL),
               *((_QWORD *)a2 + 4),
               0LL,
               v11,
               v12,
               v13,
               v14);
  }
  result = KeSignalCallDpcSynchronize(a4);
  _InterlockedDecrement(a3);
  return result;
}
