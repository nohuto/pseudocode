/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 */

__int64 __fastcall CDUISizerElement::_GetResizeDelta(CDUISizerElement **this, int *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  CDUISizerElement *v7; // rcx
  int v8; // edi
  int *Extent; // rsi
  int v10; // esi
  int v11; // eax
  INT value; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (int)CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)this, &value) < 0 )
  {
    return (unsigned int)-2147467259;
  }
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
            Extent = (int *)DirectUI::Element::GetExtent(*((_QWORD *)this[41] + 38), (__int64)&v14);
            if ( CDUISizerElement::GetSlidesUpAndDown(this[41]) )
            {
              ++Extent;
            }
            v10 = *Extent;
            if ( !v10 )
            {
              v10 = *((_DWORD *)this[41] + 66);
            }
            DirectUI::Value::Release(v14);
            if ( v10 < value )
            {
              v11 = v10 - value + v8;
              v8 = 0;
              if ( v11 >= 0 )
              {
                v8 = v11;
              }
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
