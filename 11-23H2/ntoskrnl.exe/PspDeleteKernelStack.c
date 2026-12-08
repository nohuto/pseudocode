/*
 * XREFs of PspDeleteKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     KeResetKernelShadowStackRstorssp
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStackEx
 */

void __fastcall PspDeleteKernelStack(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // r9
  bool v5; // zf
  int v6; // r10d
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 || (v5 = *(_QWORD *)(a2 + 16) == *(_QWORD *)(a1 + 96), v3 = 8, !v5) )
  {
    v3 = 2;
  }
  MmDeleteKernelStackEx(*(_QWORD *)a2, v3, (struct _KTHREAD *)a1);
  v4 = *(_QWORD *)(a2 + 48);
  if ( v4 )
  {
    v6 = *(_DWORD *)(a2 + 40) & 7;
    v7 = *(_QWORD *)(a2 + 48);
    if ( v6 == 2 )
    {
      KeResetKernelShadowStackRstorssp((unsigned __int64 *)&v7, *(_QWORD *)(a2 + 56));
      v4 = v7;
    }
    KiDeleteKernelShadowStack(*(_QWORD *)(a2 + 32), v6, 0, v4);
  }
}
