/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180690800
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180690710 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18001465C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800147EC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180014DB8 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_GetResizeDelta(DirectUI::Element **this, int *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  CDUISizerElement *v7; // rcx
  int v8; // edi
  const struct tagSIZE *Extent; // rsi
  LONG cx; // esi
  int v11; // eax
  INT value; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v14; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (int)CDUISizerElement::_GetLogicalContainerSize(this, &value) < 0 )
    return (unsigned int)-2147467259;
  v4 = value;
  if ( value <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *((_DWORD *)this + 67);
    v6 = 0;
    if ( v5 )
    {
      v7 = this[41];
      v8 = value - v5;
      if ( v7 )
      {
        if ( v8 > 0 )
        {
          v6 = CDUISizerElement::_ReadSizeFromPropBag(v7, &value);
          if ( v6 >= 0 )
          {
            Extent = DirectUI::Element::GetExtent(*((DirectUI::Element **)this[41] + 38), &v14);
            if ( CDUISizerElement::GetSlidesUpAndDown(this[41]) )
              Extent = (const struct tagSIZE *)((char *)Extent + 4);
            cx = Extent->cx;
            if ( !cx )
              cx = *((_DWORD *)this[41] + 66);
            DirectUI::Value::Release(v14);
            if ( cx < value )
            {
              v11 = cx - value + v8;
              v8 = 0;
              if ( v11 >= 0 )
                v8 = v11;
            }
          }
        }
      }
      *a2 = v8 - *((_DWORD *)this + 69);
    }
    *((_DWORD *)this + 69) = 0;
    *((_DWORD *)this + 67) = v4;
  }
  return (unsigned int)v6;
}
