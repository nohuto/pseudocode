/*
 * XREFs of sub_180138368 @ 0x180138368
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180080D40 @ 0x180080D40 (sub_180080D40.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_18008B13C @ 0x18008B13C (sub_18008B13C.c)
 *     sub_18013A1B8 @ 0x18013A1B8 (sub_18013A1B8.c)
 */

void __fastcall sub_180138368(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _TP_TIMER *v4; // rcx

  *(_BYTE *)a1 = 0;
  sub_1800733B8((_TP_TIMER **)(a1 + 16), 0LL);
  *(_BYTE *)a1 = 0;
  sub_180080D40(a1);
  v2 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( v2 )
    sub_18008A718(v2);
  v3 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v3 )
    sub_18008A718(v3);
  if ( *(_QWORD *)(a1 + 40) )
    sub_18013A1B8();
  if ( *(_QWORD *)(a1 + 32) )
    sub_18013A1B8();
  v4 = *(_TP_TIMER **)(a1 + 16);
  if ( v4 )
    sub_18008B13C(v4);
}
