/*
 * XREFs of ?PixieHack@@YAXPEAUtagWND@@PEAUtagRECT@@@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callees:
 *     GetThreadDesktopWindow
 *     IntersectRect
 *     SetOrClrWF
 */

void __fastcall PixieHack(struct tagWND *a1, struct tagRECT *a2)
{
  struct tagWND *v4; // rbx
  __int64 v5; // r8
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 != (struct tagWND *)GetThreadDesktopWindow(0LL) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x22) == 2 )
  {
    v4 = (struct tagWND *)*((_QWORD *)a1 + 14);
    rcDst = 0LL;
    while ( v4 )
    {
      v5 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v5 + 17) & 8) == 0 && (*(_BYTE *)(v5 + 30) & 0xC0) == 0xC0 )
      {
        if ( IntersectRect(&rcDst, a2, (const RECT *)(v5 + 88)) )
        {
          SetOrClrWF(1, v4, 0x108u, 1);
          SetOrClrWF(1, v4, 0x680u, 1);
        }
      }
      v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
    }
  }
}
