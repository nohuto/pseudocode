/*
 * XREFs of ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z
 * Callers:
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::SetInitialExpand(CProperTreeHost *this, char a2)
{
  CProperTreeHost *v2; // rbx
  __int64 Bool; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v2 = this;
  LOBYTE(this) = a2;
  Bool = DirectUI::Value::CreateBool((__int64)this);
  v4 = Bool;
  if ( !Bool )
  {
    return 2147942414LL;
  }
  v5 = DirectUI::Element::SetValue((__int64)v2, (__int64)&off_1806CCCC0, 1LL, Bool);
  DirectUI::Value::Release(v4);
  return v5;
}
