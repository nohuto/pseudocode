/*
 * XREFs of sub_1800B336C @ 0x1800B336C
 * Callers:
 *     sub_1800B3360 @ 0x1800B3360 (sub_1800B3360.c)
 *     sub_1800B3440 @ 0x1800B3440 (sub_1800B3440.c)
 *     sub_1800B3452 @ 0x1800B3452 (sub_1800B3452.c)
 *     sub_1800B3464 @ 0x1800B3464 (sub_1800B3464.c)
 *     sub_1800B3476 @ 0x1800B3476 (sub_1800B3476.c)
 *     sub_1800B3488 @ 0x1800B3488 (sub_1800B3488.c)
 *     sub_1800B349A @ 0x1800B349A (sub_1800B349A.c)
 *     sub_1800B34AC @ 0x1800B34AC (sub_1800B34AC.c)
 *     sub_1800B34BE @ 0x1800B34BE (sub_1800B34BE.c)
 *     sub_1800B34D0 @ 0x1800B34D0 (sub_1800B34D0.c)
 *     sub_1800B34E2 @ 0x1800B34E2 (sub_1800B34E2.c)
 *     sub_1800B34F4 @ 0x1800B34F4 (sub_1800B34F4.c)
 *     sub_1800B3506 @ 0x1800B3506 (sub_1800B3506.c)
 *     sub_1800B3518 @ 0x1800B3518 (sub_1800B3518.c)
 *     sub_1800B352A @ 0x1800B352A (sub_1800B352A.c)
 *     sub_1800B353C @ 0x1800B353C (sub_1800B353C.c)
 *     sub_1800B354E @ 0x1800B354E (sub_1800B354E.c)
 *     sub_1800B3560 @ 0x1800B3560 (sub_1800B3560.c)
 *     sub_1800B3572 @ 0x1800B3572 (sub_1800B3572.c)
 *     sub_1800B3584 @ 0x1800B3584 (sub_1800B3584.c)
 *     sub_1800B3596 @ 0x1800B3596 (sub_1800B3596.c)
 *     sub_1800B35A8 @ 0x1800B35A8 (sub_1800B35A8.c)
 *     sub_1800B35BA @ 0x1800B35BA (sub_1800B35BA.c)
 * Callees:
 *     sub_18007F980 @ 0x18007F980 (sub_18007F980.c)
 */

__int64 __fastcall sub_1800B336C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18007F980(&stru_180366B60, v4);
  return v5(a1, a2, a3, a4);
}
