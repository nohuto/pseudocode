/*
 * XREFs of ?GetShellExec@ShellItemLink@@QEAA_NXZ
 * Callers:
 *     ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ShellItemLink::GetShellExec(ShellItemLink *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)ShellItemLink::ShellExecProp, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
