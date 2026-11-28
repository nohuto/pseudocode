/*
 * XREFs of FlAddSubInterfaceComplete @ 0x1C01AFDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlAddSubInterfaceComplete(_DWORD *a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  *(_DWORD *)(v2 + 152) = a1[4];
  return KeSetEvent((PRKEVENT)(v2 + 128), 0, 0);
}
