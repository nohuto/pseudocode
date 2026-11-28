/*
 * XREFs of EnqueueInterruptReport @ 0x1C001AFCC
 * Callers:
 *     HidpProcessInterruptReport @ 0x1C0005684 (HidpProcessInterruptReport.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReport(__int64 a1, __int64 **a2)
{
  __int64 *v3; // rcx
  __int64 **v4; // r8
  __int64 *v5; // rax
  __int64 ***v6; // rax

  v3 = 0LL;
  v4 = (__int64 **)(a1 + 40);
  if ( *(_DWORD *)(a1 + 88) >= *(_DWORD *)(a1 + 92) )
  {
    v3 = *v4;
    if ( (__int64 **)(*v4)[1] != v4 || (v5 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
LABEL_6:
      __fastfail(3u);
    *v4 = v5;
    v5[1] = (__int64)v4;
    --*(_DWORD *)(a1 + 88);
  }
  v6 = *(__int64 ****)(a1 + 48);
  if ( *v6 != v4 )
    goto LABEL_6;
  *a2 = (__int64 *)v4;
  a2[1] = (__int64 *)v6;
  *v6 = a2;
  *(_QWORD *)(a1 + 48) = a2;
  ++*(_DWORD *)(a1 + 88);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
