/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180174CA2
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180174CA2 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1804D7ECC (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180174CA2 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x1804D8684 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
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
  DirectUI::Value *Value; // rdi
  const struct tagSIZE *Extent; // rax
  unsigned int v12; // r15d
  HDC v13; // r9
  _DWORD *Children; // rax
  _DWORD *v15; // rdi
  unsigned int v16; // esi
  _QWORD *v17; // rbx
  DirectUI::Element *v18; // rbx
  const struct tagPOINT *Location; // rax
  struct DirectUI::Element *v21; // [rsp+28h] [rbp-69h]
  DirectUI::Value *v22; // [rsp+40h] [rbp-51h] BYREF
  int *v23; // [rsp+48h] [rbp-49h]
  RECT *lprcSrc2; // [rsp+50h] [rbp-41h]
  HDC__ v25; // [rsp+58h] [rbp-39h] BYREF
  int v26; // [rsp+5Ch] [rbp-35h]
  struct DirectUI::Value *v27; // [rsp+60h] [rbp-31h] BYREF
  DirectUI::Value *v28; // [rsp+68h] [rbp-29h] BYREF
  struct DirectUI::Value *v29; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-9h] BYREF

  lprcSrc2 = a3;
  v23 = a2;
  v9 = 0;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    v22 = 0LL;
    CValuePtr::Release(&v22);
    v22 = Value;
    if ( a5 == (struct DirectUI::Element *)a4
      || DirectUI::Value::GetType(Value) == -1
      || DirectUI::Value::GetBool(Value) )
    {
      v29 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v29);
      SetRect(&rc, *a2, a2[1], *a2 + Extent->cx, a2[1] + Extent->cy);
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
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v28);
          v15 = Children;
          if ( Children )
          {
            v16 = *Children & 0xFFFFFFF;
            do
            {
              if ( v12 >= v16 )
                break;
              v17 = v15 + 2;
              if ( (*v15 & 0x10000000) != 0 )
                v17 = (_QWORD *)*v17;
              v18 = (DirectUI::Element *)v17[v12];
              v27 = 0LL;
              Location = DirectUI::Element::GetLocation(v18, &v27);
              v25.unused = *v23 + Location->x;
              v26 = v23[1] + Location->y;
              v9 = CopyTileAnimationUtils::PaintElementTree(
                     this,
                     &v25,
                     (const struct tagPOINT *const)lprcSrc2,
                     a4,
                     v18,
                     v21);
              CValuePtr::Release(&v27);
              ++v12;
            }
            while ( v9 >= 0 );
          }
          CValuePtr::Release(&v28);
        }
      }
      CValuePtr::Release(&v29);
    }
    CValuePtr::Release(&v22);
  }
  return (unsigned int)v9;
}
