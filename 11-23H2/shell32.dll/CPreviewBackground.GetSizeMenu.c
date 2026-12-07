/*
 * XREFs of ?GetSizeMenu@CPreviewBackground@@QEAA_NXZ
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CPreviewBackground::GetSizeMenu(CPreviewBackground *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewBackground::SizeMenuProp, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
