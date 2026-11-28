/*
 * XREFs of ?v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18035FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18047E3D8 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CPinPropertyControl::v_AdjustWindowRect(
        CPinPropertyControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  AdjustRectToFit(a3, a4);
  return 0LL;
}
