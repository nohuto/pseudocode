/*
 * XREFs of ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDragDropHelper::_GetTextRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT ThemeTextExtent; // edx
  HWND v5; // rcx
  int v6; // ecx
  int v8; // [rsp+50h] [rbp-48h] BYREF
  struct tagRECT v9; // [rsp+58h] [rbp-40h] BYREF
  int piVal; // [rsp+68h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+70h] [rbp-28h] BYREF

  ThemeTextExtent = GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), 0, 0, L"Mq", -1, 0, 0LL, &v11);
  if ( ThemeTextExtent >= 0 )
  {
    ThemeTextExtent = CDragDropHelper::_GetEffectImageRect(this, &v9);
    if ( ThemeTextExtent >= 0 )
    {
      a2->left = v9.right;
      a2->top = v9.top;
      v5 = (HWND)*((_QWORD *)this + 5);
      v8 = 300;
      SHLogicalToPhysicalDPI(v5, &v8, 0LL);
      a2->right = v8 + a2->left;
      ThemeTextExtent = GetThemeMetric(*((HTHEME *)this + 22), 0LL, 0, 0, 2417, &piVal);
      if ( ThemeTextExtent >= 0 )
      {
        v6 = v11.bottom - v11.top;
        if ( piVal > v11.bottom - v11.top )
        {
          v6 = piVal;
        }
        a2->bottom = a2->top + v6;
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
