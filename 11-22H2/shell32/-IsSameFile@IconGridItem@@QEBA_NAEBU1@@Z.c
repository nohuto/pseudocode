/*
 * XREFs of ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800D2424
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1800D230C (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::IsSameFile(IconGridItem *this, const struct IconGridItem *a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // r8
  char v5; // bl
  int v6; // r9d

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( !v3 )
    return 0;
  v4 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( !v4 )
    return 0;
  v6 = *((_DWORD *)this + 6);
  v5 = 1;
  if ( (((unsigned __int8)v6 ^ *((_BYTE *)a2 + 24)) & 1) == 0 && v6 != *((_DWORD *)a2 + 6) )
    return 0;
  if ( CompareStringOrdinal(v3, -1, v4, -1, 1) != 2 )
    return 0;
  return v5;
}
