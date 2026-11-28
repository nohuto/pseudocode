/*
 * XREFs of sub_1C00414E0 @ 0x1C00414E0
 * Callers:
 *     sub_1C0042960 @ 0x1C0042960 (sub_1C0042960.c)
 *     sub_1C00429C0 @ 0x1C00429C0 (sub_1C00429C0.c)
 * Callees:
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 */

void __fastcall sub_1C00414E0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1464366194;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  sub_1C0010D3C(a1);
}
