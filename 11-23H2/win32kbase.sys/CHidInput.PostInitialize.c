/*
 * XREFs of ?PostInitialize@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     isInputVirtualizationEnabled
 */

__int64 __fastcall CHidInput::PostInitialize(CHidInput *this)
{
  if ( isInputVirtualizationEnabled((__int64)this) && CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    CIVChannel::Initialize((CHidInput *)((char *)this + 1288));
  }
  return 0LL;
}
