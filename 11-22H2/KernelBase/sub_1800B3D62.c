/*
 * XREFs of sub_1800B3D62 @ 0x1800B3D62
 * Callers:
 *     sub_1800B3D56 @ 0x1800B3D56 (sub_1800B3D56.c)
 *     sub_1800B3DE1 @ 0x1800B3DE1 (sub_1800B3DE1.c)
 *     sub_1800B3DF3 @ 0x1800B3DF3 (sub_1800B3DF3.c)
 *     sub_1800B3E05 @ 0x1800B3E05 (sub_1800B3E05.c)
 *     sub_1800B3E17 @ 0x1800B3E17 (sub_1800B3E17.c)
 *     sub_1800B3E29 @ 0x1800B3E29 (sub_1800B3E29.c)
 *     sub_1800B3E3B @ 0x1800B3E3B (sub_1800B3E3B.c)
 *     sub_1800B3E4D @ 0x1800B3E4D (sub_1800B3E4D.c)
 *     sub_1800B3EEA @ 0x1800B3EEA (sub_1800B3EEA.c)
 *     sub_1800B3EFC @ 0x1800B3EFC (sub_1800B3EFC.c)
 *     sub_1800B3F0E @ 0x1800B3F0E (sub_1800B3F0E.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B3D62(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366C80, v4);
  return v5(a1, a2, a3, a4);
}
