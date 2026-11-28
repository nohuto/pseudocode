/*
 * XREFs of sub_1C0041530 @ 0x1C0041530
 * Callers:
 *     sub_1C0042990 @ 0x1C0042990 (sub_1C0042990.c)
 * Callees:
 *     sub_1C00168B4 @ 0x1C00168B4 (sub_1C00168B4.c)
 */

void __fastcall sub_1C0041530(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1683453042;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  sub_1C00168B4(a1);
}
