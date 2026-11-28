/*
 * XREFs of sub_1C002D054 @ 0x1C002D054
 * Callers:
 *     sub_1C001971C @ 0x1C001971C (sub_1C001971C.c)
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C002D054(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v3 = 846547788;
    *(_QWORD *)(v3 + 8) = a2;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  return KeWaitForSingleObject((PVOID)(v2 + 1608), Executive, 0, 0, 0LL);
}
