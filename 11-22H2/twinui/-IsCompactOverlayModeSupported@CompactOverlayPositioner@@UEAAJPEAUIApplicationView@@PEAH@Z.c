/*
 * XREFs of ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801ADF20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CF20 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeSupported(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = !IsPPIEdition();
  result = 0LL;
  *a3 = v4;
  return result;
}
