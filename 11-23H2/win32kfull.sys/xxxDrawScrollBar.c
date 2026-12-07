/*
 * XREFs of xxxDrawScrollBar
 * Callers:
 *     ?xxxEnableWndSBArrows@@YAHPEAUtagWND@@II@Z
 *     xxxDrawWindowFrame
 * Callees:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 */

void __fastcall xxxDrawScrollBar(struct tagWND *a1, HDC a2, int a3)
{
  __int64 v6; // rcx
  __m128i *v7; // rbx
  char WndSBDisableFlags; // al
  _BYTE v9[64]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL);
  if ( v6 && a1 == *(struct tagWND **)(v6 + 8) && (*(_DWORD *)v6 & 4) == 0 && a3 == ((*(_DWORD *)v6 >> 1) & 1) )
  {
    v7 = *(__m128i **)(v6 + 96);
  }
  else
  {
    v7 = (__m128i *)v9;
  }
  CalcSBStuff(a1, v7->m128i_i32, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64)a1, a3);
  xxxDrawSB2(a1, v7, a2, a3, WndSBDisableFlags);
}
