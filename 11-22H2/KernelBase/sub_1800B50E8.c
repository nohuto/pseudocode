/*
 * XREFs of sub_1800B50E8 @ 0x1800B50E8
 * Callers:
 *     sub_1800B50DC @ 0x1800B50DC (sub_1800B50DC.c)
 *     sub_1800B5210 @ 0x1800B5210 (sub_1800B5210.c)
 *     sub_1800B5222 @ 0x1800B5222 (sub_1800B5222.c)
 *     sub_1800B5234 @ 0x1800B5234 (sub_1800B5234.c)
 *     sub_1800B5246 @ 0x1800B5246 (sub_1800B5246.c)
 *     sub_1800B5258 @ 0x1800B5258 (sub_1800B5258.c)
 *     sub_1800B527C @ 0x1800B527C (sub_1800B527C.c)
 *     sub_1800B528E @ 0x1800B528E (sub_1800B528E.c)
 *     sub_1800B52A0 @ 0x1800B52A0 (sub_1800B52A0.c)
 *     sub_1800B52B2 @ 0x1800B52B2 (sub_1800B52B2.c)
 *     sub_1800B52C4 @ 0x1800B52C4 (sub_1800B52C4.c)
 *     sub_1800B52D6 @ 0x1800B52D6 (sub_1800B52D6.c)
 *     sub_1800B52E8 @ 0x1800B52E8 (sub_1800B52E8.c)
 *     sub_1800B52FA @ 0x1800B52FA (sub_1800B52FA.c)
 *     sub_1800B530C @ 0x1800B530C (sub_1800B530C.c)
 *     sub_1800B531E @ 0x1800B531E (sub_1800B531E.c)
 *     sub_1800B5330 @ 0x1800B5330 (sub_1800B5330.c)
 *     sub_1800B5342 @ 0x1800B5342 (sub_1800B5342.c)
 *     sub_1800B53DF @ 0x1800B53DF (sub_1800B53DF.c)
 *     sub_1800B53F1 @ 0x1800B53F1 (sub_1800B53F1.c)
 *     sub_1800B5403 @ 0x1800B5403 (sub_1800B5403.c)
 *     sub_1800B5415 @ 0x1800B5415 (sub_1800B5415.c)
 *     sub_1800B5439 @ 0x1800B5439 (sub_1800B5439.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B50E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366E20, v4);
  return v5(a1, a2, a3, a4);
}
