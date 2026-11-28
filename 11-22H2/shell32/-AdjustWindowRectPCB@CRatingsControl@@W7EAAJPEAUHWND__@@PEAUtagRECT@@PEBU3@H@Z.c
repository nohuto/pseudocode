/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180178490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::AdjustWindowRectPCB(
        __int64 a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  return CRatingsControl::AdjustWindowRectPCB((CRatingsControl *)(a1 - 8), a2, a3, a4, a5);
}
