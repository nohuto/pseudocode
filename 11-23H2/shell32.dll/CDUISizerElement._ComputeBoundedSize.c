/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(CDUISizerElement *this, int a2)
{
  __int64 Value; // rbx
  int Int; // r12d
  int MinSize; // ebx
  __int64 v7; // rcx
  int v8; // esi
  _DWORD *Extent; // rax
  int v10; // eax
  _QWORD v12[9]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v14);
  if ( v14 )
  {
    a2 = 0x7FFFFFFF;
  }
  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806C1B00, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  MinSize = CDUISizerElement::GetMinSize(this);
  if ( CDUISizerElement::_ReadVisibleFromPropBag(this, &v15) < 0 || v15 )
  {
    v7 = *((_QWORD *)this + 39);
    v8 = 0;
    v12[0] = 0LL;
    Extent = (_DWORD *)DirectUI::Element::GetExtent(v7, (__int64)v12);
    v13 = -1;
    if ( Int != -1 && (*Extent || Extent[1]) && (int)CDUISizerElement::_GetLogicalContainerSize(this, &v13) >= 0 )
    {
      v10 = v13 - Int;
      if ( v13 - Int < 0 || v10 < MinSize )
      {
        a2 = 0;
        v8 = 1;
      }
      else
      {
        if ( a2 < v10 )
        {
          v10 = a2;
        }
        a2 = v10;
      }
    }
    if ( MinSize != -1 && !v8 && MinSize > a2 )
    {
      a2 = MinSize;
    }
    ValueRef::~ValueRef((ValueRef *)v12);
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
