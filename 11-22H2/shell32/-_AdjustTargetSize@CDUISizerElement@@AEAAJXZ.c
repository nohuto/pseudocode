/*
 * XREFs of ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180690710
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180014B30 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800057A8 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18001465C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180014DB8 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x180014F10 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180690800 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_AdjustTargetSize(CDUISizerElement *this)
{
  int ResizeDelta; // r14d
  INT v3; // esi
  INT MinSize; // ebx
  int v5; // ecx
  int v6; // eax
  INT value; // [rsp+48h] [rbp+28h] BYREF
  int v9; // [rsp+50h] [rbp+30h] BYREF

  ResizeDelta = CDUISizerElement::_GetResizeDelta(this, &value);
  if ( ResizeDelta >= 0 )
  {
    v3 = value;
    if ( value )
    {
      ResizeDelta = CDUISizerElement::_ReadSizeFromPropBag(this, &value);
      if ( ResizeDelta >= 0 )
      {
        MinSize = CDUISizerElement::GetMinSize(this);
        ResizeDelta = CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v9);
        if ( ResizeDelta >= 0 )
        {
          if ( v3 >= 0 )
          {
            v5 = *((_DWORD *)this + 68);
            MinSize = value;
            if ( v5 )
            {
              v6 = v9;
              if ( v9 < v5 )
              {
LABEL_15:
                CDUISizerElement::_WriteSizeToPropBag(this, MinSize);
                *((_DWORD *)this + 71) = 1;
                return (unsigned int)ResizeDelta;
              }
              *((_DWORD *)this + 68) = 0;
              MinSize += v6 - v5;
            }
            else
            {
              MinSize = v3 + value;
            }
          }
          else if ( value + v3 > MinSize )
          {
            MinSize = value + v3;
          }
          else if ( !*((_DWORD *)this + 68) )
          {
            *((_DWORD *)this + 68) = MinSize + v9 - value - v3;
          }
          value = MinSize;
          goto LABEL_15;
        }
      }
    }
  }
  return (unsigned int)ResizeDelta;
}
