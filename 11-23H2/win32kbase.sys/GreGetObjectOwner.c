/*
 * XREFs of GreGetObjectOwner
 * Callers:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     EngCombineRgn
 *     EngCopyRgn
 *     EngDeleteRgn
 *     EngEqualRgn
 *     EngGetRgnBox
 *     EngGetRgnData
 *     EngIntersectRgn
 *     EngOffsetRgn
 *     EngRectInRgn
 *     EngSetRectRgn
 *     EngSubtractRgn
 *     EngUnionRgn
 *     EngXorRgn
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 */

__int64 __fastcall GreGetObjectOwner(unsigned int a1, int a2)
{
  unsigned int v4; // edi
  GdiHandleEntryDirectory **v5; // rbx
  unsigned int v6; // eax
  struct _ENTRY *Entry; // rax

  v4 = -2147483614;
  v5 = *(GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  v6 = GdiHandleManager::DecodeIndex(v5, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000);
  Entry = GdiHandleEntryDirectory::GetEntry(v5[2], v6, 0);
  if ( Entry && *((unsigned __int8 *)Entry + 14) == a2 && *((_WORD *)Entry + 6) == HIWORD(a1) )
  {
    return *((_DWORD *)Entry + 2) & 0xFFFFFFFE;
  }
  return v4;
}
