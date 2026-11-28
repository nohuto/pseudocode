/*
 * XREFs of SHExtractIconsW @ 0x1801E6FF0
 * Callers:
 *     <none>
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800846C0 (SHPrivateExtractIcons.c)
 */

UINT __fastcall SHExtractIconsW(
        const WCHAR *a1,
        int a2,
        unsigned int a3,
        int a4,
        HICON *a5,
        UINT *a6,
        UINT a7,
        UINT a8)
{
  return SHPrivateExtractIcons(a1, a2, a3, a4, a5, a6, a7, a8, 0);
}
