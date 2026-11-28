/*
 * XREFs of sub_1800B3CC5 @ 0x1800B3CC5
 * Callers:
 *     sub_1800B3CB9 @ 0x1800B3CB9 (sub_1800B3CB9.c)
 *     sub_1800B3D44 @ 0x1800B3D44 (sub_1800B3D44.c)
 *     sub_1800B5B53 @ 0x1800B5B53 (sub_1800B5B53.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B3CC5(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366C60, v4);
  return v5(a1, a2, a3, a4);
}
