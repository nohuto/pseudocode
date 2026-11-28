/*
 * XREFs of ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x180571D5C
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180572880 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1805718D8 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CopyTileAnimationUtils::InitializeAnimationElements(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  int v8; // edi
  __int64 v9; // rbx
  struct DirectUI::Element *v10; // rdx
  HBITMAP BitmapFromElement; // rax
  HBITMAP v12; // rsi
  struct DirectUI::Value *Graphic; // rbp
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Value *v16; // [rsp+38h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( this )
  {
    v16 = 0LL;
    v9 = (__int64)*DirectUI::Element::GetExtent(this, &v16);
    BitmapFromElement = CopyTileAnimationUtils::CreateBitmapFromElement(this, v10);
    v12 = BitmapFromElement;
    if ( BitmapFromElement )
    {
      Graphic = DirectUI::Value::CreateGraphic(BitmapFromElement, 1u, 0xFFu, 0, 0, 0);
      if ( Graphic )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a2);
        if ( (unsigned int)SetGadgetStyle(DisplayNode, 128LL, 128LL) )
        {
          v8 = DirectUI::Element::SetValue(
                 a3,
                 (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                 1,
                 Graphic);
          if ( v8 >= 0 )
            *(_QWORD *)a4 = v9;
        }
        DirectUI::Value::Release(Graphic);
      }
      else
      {
        DeleteObject(v12);
      }
    }
    CValuePtr::Release(&v16);
  }
  return (unsigned int)v8;
}
