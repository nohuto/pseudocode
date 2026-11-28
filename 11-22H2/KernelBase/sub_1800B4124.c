/*
 * XREFs of sub_1800B4124 @ 0x1800B4124
 * Callers:
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 *     sub_1800B41A3 @ 0x1800B41A3 (sub_1800B41A3.c)
 *     sub_1800B41B5 @ 0x1800B41B5 (sub_1800B41B5.c)
 *     sub_1800B41C7 @ 0x1800B41C7 (sub_1800B41C7.c)
 *     sub_1800B41D9 @ 0x1800B41D9 (sub_1800B41D9.c)
 *     sub_1800B41EB @ 0x1800B41EB (sub_1800B41EB.c)
 *     sub_1800B41FD @ 0x1800B41FD (sub_1800B41FD.c)
 *     sub_1800B420F @ 0x1800B420F (sub_1800B420F.c)
 *     sub_1800B4221 @ 0x1800B4221 (sub_1800B4221.c)
 *     sub_1800B4233 @ 0x1800B4233 (sub_1800B4233.c)
 *     sub_1800B5E60 @ 0x1800B5E60 (sub_1800B5E60.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B4124(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366D20, v4);
  return v5(a1, a2, a3, a4);
}
