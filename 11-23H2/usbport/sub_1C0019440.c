/*
 * XREFs of sub_1C0019440 @ 0x1C0019440
 * Callers:
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 * Callees:
 *     sub_1C0001A74 @ 0x1C0001A74 (sub_1C0001A74.c)
 */

__int64 __fastcall sub_1C0019440(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1164800882;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  return sub_1C0001A74(a1, (void (__fastcall *)(__int64, ULONG_PTR))sub_1C001EE50);
}
