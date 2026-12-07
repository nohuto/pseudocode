/*
 * XREFs of NtGdiEngCreatePalette
 * Callers:
 *     <none>
 * Callees:
 *     ?bSafeReadBits@@YAHPEAX0K@Z
 *     ?bSecureBits@@YAHPEAXKPEAPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

HPALETTE __fastcall NtGdiEngCreatePalette(int a1, ULONG a2, char *a3, FLONG a4, FLONG flGreen, FLONG flBlue)
{
  void *v10; // rbp
  unsigned int v12; // eax
  int Bits; // eax
  HPALETTE Palette; // rdi
  ULONG *v15; // r8
  void *v16; // [rsp+30h] [rbp-468h] BYREF
  ULONG pulColors[256]; // [rsp+40h] [rbp-458h] BYREF

  memset_0(pulColors, 0, sizeof(pulColors));
  v10 = 0LL;
  v16 = 0LL;
  if ( a2 > 0x10000 )
  {
    return 0LL;
  }
  if ( (a1 & 0xFFFF7FFF) != 1
    || !a2
    || ((v12 = 4 * a2, a2 <= 0x100)
      ? (void *)(Bits = bSafeReadBits(pulColors, a3, v12))
      : (Bits = bSecureBits(a3, v12, &v16), v10 = v16),
        (Palette = (HPALETTE)Bits) != 0LL) )
  {
    v15 = (ULONG *)a3;
    if ( a2 <= 0x100 )
    {
      v15 = pulColors;
    }
    Palette = EngCreatePalette(a1 | 0x8000u, a2, v15, a4, flGreen, flBlue);
  }
  if ( v10 )
  {
    GrepUnsecureVirtualMemory((__int64)v10);
  }
  return Palette;
}
