/*
 * XREFs of ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 * Callers:
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall SetElementHIcon(struct DirectUI::Element *a1, HICON a2)
{
  __int64 Graphic; // rax
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  Graphic = DirectUI::Value::CreateGraphic((__int64)a2, 0LL, 0LL, 0LL);
  v8 = 0LL;
  v5 = Graphic;
  CValuePtr::Release((CValuePtr *)&v8);
  v8 = v5;
  if ( !v5 )
  {
    v6 = -2147467259;
LABEL_5:
    DestroyIcon(a2);
    goto LABEL_6;
  }
  v6 = DirectUI::Element::SetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 1LL, v5);
  if ( v6 < 0 )
  {
    goto LABEL_5;
  }
LABEL_6:
  CValuePtr::Release((CValuePtr *)&v8);
  return (unsigned int)v6;
}
