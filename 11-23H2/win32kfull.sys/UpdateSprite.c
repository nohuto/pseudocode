/*
 * XREFs of UpdateSprite
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     OffsetWindow
 *     UnsetLayeredWindow
 *     UpdateSpriteArea
 *     xxxCompositedPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     GreUpdateSprite
 *     memset_0
 */

__int64 __fastcall UpdateSprite(
        HDEV a1,
        struct tagWND *a2,
        __int64 a3,
        HDC a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        HDC a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12)
{
  unsigned int v15; // edi
  int v16; // eax
  _BYTE v18[144]; // [rsp+90h] [rbp-D8h] BYREF

  memset_0(v18, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v18);
  v15 = 0;
  if ( (GetProp((__int64)a2, (unsigned __int16)atomDispAffinity, 1u) & 1) != 0 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 432LL) + 56LL);
  }
  v16 = IsWindowDesktopComposed((__int64)a2);
  return (unsigned int)GreUpdateSprite(
                         a1,
                         *(HWND *)a2,
                         0LL,
                         a4,
                         a5,
                         a6,
                         a7,
                         a8,
                         a9,
                         a10,
                         a11,
                         a12,
                         (struct tagMINIWINDOWINFO *)v18,
                         v16,
                         0,
                         v15) == 0
       ? 0x803F0001
       : 0;
}
