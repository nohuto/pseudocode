/*
 * XREFs of ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 */

__int64 __fastcall CDUISizerElement::_AdjustTargetSize(CDUISizerElement **this)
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
      ResizeDelta = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &value);
      if ( ResizeDelta >= 0 )
      {
        MinSize = CDUISizerElement::GetMinSize((CDUISizerElement *)this);
        ResizeDelta = CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)this, &v9);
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
                CDUISizerElement::_WriteSizeToPropBag((CDUISizerElement *)this, MinSize);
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
