/*
 * XREFs of ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 */

void __fastcall CDragVisual::_OnPointerUpdate(CDragVisual *this, UINT32 a2, struct tagPOINT a3)
{
  int v3; // eax
  char v7; // bp
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  int started; // eax
  struct tagRECT v11; // [rsp+20h] [rbp-88h] BYREF
  POINTER_INFO pointerInfo; // [rsp+30h] [rbp-78h] BYREF
  LONG y; // [rsp+C4h] [rbp+1Ch]

  y = a3.y;
  v3 = *((_DWORD *)this + 82);
  if ( v3 && v3 == a2 )
  {
    if ( *((_BYTE *)this + 325) )
    {
      v7 = 0;
    }
    else
    {
      v7 = 1;
      if ( GetPointerInfo(a2, &pointerInfo)
        && (pointerInfo.ptHimetricLocation.x != *((_DWORD *)this + 77)
         || pointerInfo.ptHimetricLocation.y != *((_DWORD *)this + 78))
        && Geometry::CRect::Contains((CDragVisual *)((char *)this + 240), (const struct tagPOINT *)((char *)this + 300)) )
      {
        *(_QWORD *)((char *)this + 308) = __PAIR64__(v8, v9);
        v11 = 0LL;
        CalcTouchDragRect((const struct tagPOINT *)((char *)this + 316), &v11);
        if ( !Geometry::CRect::Contains((Geometry::CRect *)&v11, &pointerInfo.ptHimetricLocation) )
        {
          *((_BYTE *)this + 325) = 1;
        }
      }
    }
    if ( *((_BYTE *)this + 325) )
    {
      if ( v7 || *(_QWORD *)((char *)this + 292) != __PAIR64__(y, a3.x) )
      {
        *(struct tagPOINT *)((char *)this + 292) = a3;
        if ( v7 )
        {
          started = CDragVisual::_OnStartDrag(this, a2, a3);
        }
        else
        {
          started = CDragVisual::_OnContinueDrag(this, a2, a3);
        }
        if ( started < 0 )
        {
          CDragVisual::_OnPointerCaptureChanged(this, a2);
        }
      }
    }
    else
    {
      CDragVisual::_OnPressDown(this, a3);
    }
  }
}
