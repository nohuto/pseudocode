/*
 * XREFs of sub_1800B4F0C @ 0x1800B4F0C
 * Callers:
 *     sub_1800B4F00 @ 0x1800B4F00 (sub_1800B4F00.c)
 *     sub_1800B4F8B @ 0x1800B4F8B (sub_1800B4F8B.c)
 *     sub_1800B4F9D @ 0x1800B4F9D (sub_1800B4F9D.c)
 *     sub_1800B4FAF @ 0x1800B4FAF (sub_1800B4FAF.c)
 *     sub_1800B4FC1 @ 0x1800B4FC1 (sub_1800B4FC1.c)
 *     sub_1800B4FD3 @ 0x1800B4FD3 (sub_1800B4FD3.c)
 *     sub_1800B4FE5 @ 0x1800B4FE5 (sub_1800B4FE5.c)
 *     sub_1800B4FF7 @ 0x1800B4FF7 (sub_1800B4FF7.c)
 *     sub_1800B5009 @ 0x1800B5009 (sub_1800B5009.c)
 *     sub_1800B501B @ 0x1800B501B (sub_1800B501B.c)
 *     sub_1800B502D @ 0x1800B502D (sub_1800B502D.c)
 *     sub_1800B503F @ 0x1800B503F (sub_1800B503F.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B4F0C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366DE0, v4);
  return v5(a1, a2, a3, a4);
}
