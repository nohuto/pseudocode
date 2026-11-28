/*
 * XREFs of EnqueueInterruptReportForCollection @ 0x1C001A7B4
 * Callers:
 *     HidpProcessInterruptReportForCollection @ 0x1C0019DD0 (HidpProcessInterruptReportForCollection.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReportForCollection(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r9

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 64) >= 0xCu )
  {
    v3 = (_QWORD *)(a1 + 48);
    v2 = *(_QWORD **)(a1 + 48);
    if ( v2[1] != a1 + 48 || (v4 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
LABEL_6:
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(v4 + 8) = v3;
    --*(_DWORD *)(a1 + 64);
  }
  v5 = *(_QWORD **)(a1 + 56);
  if ( *v5 != a1 + 48 )
    goto LABEL_6;
  *a2 = a1 + 48;
  a2[1] = v5;
  *v5 = a2;
  *(_QWORD *)(a1 + 56) = a2;
  ++*(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 72) = MEMORY[0xFFFFF78000000014];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
