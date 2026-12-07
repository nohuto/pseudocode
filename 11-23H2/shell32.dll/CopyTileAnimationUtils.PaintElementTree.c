/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 * Callers:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 * Callees:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CopyTileAnimationUtils::PaintElementTree(
        CopyTileAnimationUtils *this,
        int *a2,
        RECT *a3,
        struct tagRECT *a4,
        struct DirectUI::Element *a5)
{
  int v9; // r14d
  __int64 Value; // rdi
  _DWORD *Extent; // rax
  unsigned int v12; // r15d
  HDC v13; // r9
  _DWORD *Children; // rax
  _DWORD *v15; // rdi
  unsigned int v16; // esi
  _QWORD *v17; // rbx
  struct DirectUI::Element *v18; // rbx
  _DWORD *Location; // rax
  struct DirectUI::Element *v21; // [rsp+28h] [rbp-69h]
  __int64 v22; // [rsp+40h] [rbp-51h] BYREF
  int *v23; // [rsp+48h] [rbp-49h]
  RECT *lprcSrc2; // [rsp+50h] [rbp-41h]
  HDC__ v25; // [rsp+58h] [rbp-39h] BYREF
  int v26; // [rsp+5Ch] [rbp-35h]
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-9h] BYREF

  lprcSrc2 = a3;
  v23 = a2;
  v9 = 0;
  if ( (unsigned int)DirectUI::Element::GetLayoutPos((__int64)a5) != -3 )
  {
    Value = DirectUI::Element::GetValue((__int64)a5, (__int64)DirectUI::Element::VisibleProp, 1LL, 0LL);
    v22 = 0LL;
    CValuePtr::Release((CValuePtr *)&v22);
    v22 = Value;
    if ( a5 == (struct DirectUI::Element *)a4
      || (unsigned int)DirectUI::Value::GetType(Value) == -1
      || (unsigned __int8)DirectUI::Value::GetBool(Value) )
    {
      v29 = 0LL;
      Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)a5, (__int64)&v29);
      SetRect(&rc, *a2, a2[1], *a2 + *Extent, a2[1] + Extent[1]);
      IntersectRect(&rcDst, &rc, a3);
      v12 = 0;
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(struct DirectUI::Element *, CopyTileAnimationUtils *, tagRECT *, RECT *, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          this,
          &rc,
          a3,
          0LL);
        v9 = CopyTileAnimationUtils::PaintHWNDHostElement(a5, (struct DirectUI::Element *)a4, this, v13);
        if ( v9 >= 0 )
        {
          v28 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a5, (__int64)&v28);
          v15 = Children;
          if ( Children )
          {
            v16 = *Children & 0xFFFFFFF;
            do
            {
              if ( v12 >= v16 )
              {
                break;
              }
              v17 = v15 + 2;
              if ( (*v15 & 0x10000000) != 0 )
              {
                v17 = (_QWORD *)*v17;
              }
              v18 = (struct DirectUI::Element *)v17[v12];
              v27 = 0LL;
              Location = (_DWORD *)DirectUI::Element::GetLocation((__int64)v18, (__int64)&v27);
              v25.unused = *v23 + *Location;
              v26 = v23[1] + Location[1];
              v9 = CopyTileAnimationUtils::PaintElementTree(
                     this,
                     &v25,
                     (const struct tagPOINT *const)lprcSrc2,
                     a4,
                     v18,
                     v21);
              CValuePtr::Release((CValuePtr *)&v27);
              ++v12;
            }
            while ( v9 >= 0 );
          }
          CValuePtr::Release((CValuePtr *)&v28);
        }
      }
      CValuePtr::Release((CValuePtr *)&v29);
    }
    CValuePtr::Release((CValuePtr *)&v22);
  }
  return (unsigned int)v9;
}
