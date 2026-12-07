/*
 * XREFs of ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     <none>
 */

void __fastcall UpdateIconIfNeeded(const struct IconGridItem *a1, struct IconGridItem *a2)
{
  if ( ((*((_BYTE *)a2 + 24) ^ *((_BYTE *)a1 + 24)) & 1) != 0 )
  {
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 6);
  }
}
