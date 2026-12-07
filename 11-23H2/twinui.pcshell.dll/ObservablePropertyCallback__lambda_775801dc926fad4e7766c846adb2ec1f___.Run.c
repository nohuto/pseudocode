/*
 * XREFs of ObservablePropertyCallback__lambda_775801dc926fad4e7766c846adb2ec1f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall ObservablePropertyCallback__lambda_775801dc926fad4e7766c846adb2ec1f___::Run(__int64 a1)
{
  CSwitchItemElement *v1; // rbx

  v1 = *(CSwitchItemElement **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v1 + 8LL))(v1);
    CSwitchItemElement::_RenderLabel(v1);
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
