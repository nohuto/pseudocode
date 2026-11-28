/*
 * XREFs of ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18002BF50
 * Callers:
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18002C93C (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E414 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18007D530 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805E2C00 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1ValueRef@@QEAA@XZ @ 0x18002C098 (--1ValueRef@@QEAA@XZ.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x18002C0C0 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002C11C (-_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E538 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E6D8 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_ComputeBoundedSize(DirectUI::Element **this, int a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // r12d
  int MinSize; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // esi
  const struct tagSIZE *Extent; // rax
  int v11; // eax
  struct DirectUI::Value *v12[9]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  CDUISizerElement::_ReadMaxxedOutFromPropBag((CDUISizerElement *)this, &v14);
  if ( v14 )
    a2 = 0x7FFFFFFF;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_180612FD8,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  MinSize = CDUISizerElement::GetMinSize((CDUISizerElement *)this);
  if ( CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v15) < 0 || v15 )
  {
    v7 = this[39];
    v8 = 0;
    v12[0] = 0LL;
    Extent = DirectUI::Element::GetExtent(v7, v12);
    v13 = -1;
    if ( Int != -1
      && (Extent->cx || Extent->cy)
      && (int)CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)this, &v13) >= 0 )
    {
      v11 = v13 - Int;
      if ( v13 - Int < 0 || v11 < MinSize )
      {
        a2 = 0;
        v8 = 1;
      }
      else
      {
        if ( a2 < v11 )
          v11 = a2;
        a2 = v11;
      }
    }
    if ( MinSize != -1 && !v8 && MinSize > a2 )
      a2 = MinSize;
    ValueRef::~ValueRef((ValueRef *)v12);
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
