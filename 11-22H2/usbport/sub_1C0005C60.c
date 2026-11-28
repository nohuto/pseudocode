/*
 * XREFs of sub_1C0005C60 @ 0x1C0005C60
 * Callers:
 *     sub_1C00026A0 @ 0x1C00026A0 (sub_1C00026A0.c)
 *     sub_1C0002858 @ 0x1C0002858 (sub_1C0002858.c)
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C0003810 @ 0x1C0003810 (sub_1C0003810.c)
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 *     sub_1C0014478 @ 0x1C0014478 (sub_1C0014478.c)
 *     sub_1C0014678 @ 0x1C0014678 (sub_1C0014678.c)
 *     sub_1C001828C @ 0x1C001828C (sub_1C001828C.c)
 *     CompletionFunction @ 0x1C0018830 (CompletionFunction.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0005C60(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 64);
  if ( *v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v5, 0x4F444648uLL, 0LL);
  v6 = ((unsigned __int8)v5[418] + 1) & 7;
  v5[418] = v6;
  v6 *= 32LL;
  *(_DWORD *)((char *)v5 + v6 + 5520) = a4;
  *(_DWORD *)((char *)v5 + v6 + 5524) = v5[420];
  *(_DWORD *)((char *)v5 + v6 + 5528) = a3;
  *(_QWORD *)((char *)v5 + v6 + 5536) = a2;
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)((char *)v5 + v6 + 5544) = MEMORY[0xFFFFF78000000014];
  v5[420] = a3;
  return result;
}
