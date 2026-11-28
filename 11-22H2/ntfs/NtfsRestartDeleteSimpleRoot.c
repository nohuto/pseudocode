/*
 * XREFs of NtfsRestartDeleteSimpleRoot @ 0x1C0167278
 * Callers:
 *     InsertSimpleRoot @ 0x1C01224B0 (InsertSimpleRoot.c)
 *     DeleteSimple @ 0x1C0124188 (DeleteSimple.c)
 *     DoAction @ 0x1C0156774 (DoAction.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C01223F8 (NtfsRestartChangeAttributeSize.c)
 */

char __fastcall NtfsRestartDeleteSimpleRoot(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // rbx

  v5 = a2[4];
  v7 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  memmove(a2, (char *)a2 + v5, v7 + *(unsigned int *)(v7 + 4) - ((_QWORD)a2 + v5));
  *(_DWORD *)(a4 + 16) -= v5;
  *(_DWORD *)(v7 + 4) -= v5;
  *(_DWORD *)(v7 + 8) -= v5;
  return NtfsRestartChangeAttributeSize(a1, a3, a4, *(_DWORD *)(a4 + 4) - v5, a5);
}
