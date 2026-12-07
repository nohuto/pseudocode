/*
 * XREFs of ?PreUninitialize@CHidInput@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     isInputVirtualizationEnabled
 *     RIMRemoveInputOfType
 */

void __fastcall CHidInput::PreUninitialize(char **this)
{
  if ( isInputVirtualizationEnabled((__int64)this) && CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    CIVChannel::Uninitialize((CIVChannel *)(this + 161));
  }
  RIMRemoveInputOfType(this[1], 60);
}
