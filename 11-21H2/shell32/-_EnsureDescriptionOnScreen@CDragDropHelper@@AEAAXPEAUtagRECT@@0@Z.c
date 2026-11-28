/*
 * XREFs of ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x18029E6B8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E1A0 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E474 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x18029F1AC (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 */

void __fastcall CDragDropHelper::_EnsureDescriptionOnScreen(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  LONG SystemMetrics; // r15d
  LONG v7; // r14d
  int v8; // ebx
  LONG v9; // ebx
  int v10; // esi
  int v11; // eax
  HWND v12; // rcx
  LONG v13; // esi
  LONG left; // edx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  int v18; // ebx
  LONG top; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // esi
  __int64 v23; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  CDragDropHelper::_GetTTipRect(this, a2, a3, &rc);
  v23 = *(_QWORD *)&rc.left;
  SystemMetrics = GetSystemMetrics(76);
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(78);
  v9 = GetSystemMetrics(76) + v8;
  v10 = GetSystemMetrics(79);
  v11 = GetSystemMetrics(77);
  v12 = (HWND)*((_QWORD *)this + 6);
  v13 = v11 + v10;
  if ( v12 )
  {
    GetWindowRect(v12, &Rect);
    if ( *((int *)this + 38) > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( *((int *)this + 39) > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v9 )
      OffsetRect(&rc, v9 - rc.right, 0);
    if ( rc.bottom > v13 )
      OffsetRect(&rc, 0, v13 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v7 )
      OffsetRect(&rc, 0, v7 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    left = rc.left;
    v15 = *((_DWORD *)this + 38);
    if ( rc.left >= 0 )
    {
      if ( v15 <= 0 || (v18 = v9 - rc.right - Rect.left, v18 <= 0) )
      {
LABEL_23:
        top = rc.top;
        v20 = *((_DWORD *)this + 39);
        if ( rc.top >= 0 )
        {
          if ( v20 <= 0 )
            goto LABEL_29;
          v22 = v13 - rc.bottom - Rect.top;
          if ( v22 <= 0 )
            goto LABEL_29;
          v21 = v20 - v22;
        }
        else
        {
          v21 = v20 - rc.top;
        }
        *((_DWORD *)this + 39) = v21;
        OffsetRect(&rc, 0, -top);
        top = rc.top;
LABEL_29:
        OffsetRect(a2, rc.left - v23, top - HIDWORD(v23));
        OffsetRect(a3, rc.left - v23, rc.top - HIDWORD(v23));
        return;
      }
      if ( v18 > v15 )
      {
        *((_DWORD *)this + 38) = 0;
        v17 = v18;
        goto LABEL_22;
      }
      left = rc.left;
      v16 = v15 - v18;
    }
    else
    {
      v16 = v15 - rc.left;
    }
    *((_DWORD *)this + 38) = v16;
    v17 = -left;
LABEL_22:
    OffsetRect(&rc, v17, 0);
    goto LABEL_23;
  }
}
