/*
 * XREFs of sub_1C001F314 @ 0x1C001F314
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C001F314(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  ULONG v3; // edi
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  if ( (unsigned __int16)(v3 - 1) <= 0x7Eu )
  {
    v4 = *(_RTL_BITMAP **)(v2 + 1080);
    if ( v4 )
      RtlClearBit(v4, v3);
  }
}
