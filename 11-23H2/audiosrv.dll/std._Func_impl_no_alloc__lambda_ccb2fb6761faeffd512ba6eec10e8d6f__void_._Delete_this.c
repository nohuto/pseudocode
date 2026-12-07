/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ccb2fb6761faeffd512ba6eec10e8d6f__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ccb2fb6761faeffd512ba6eec10e8d6f__void_::_Delete_this(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a1 + 1);
  if ( a2 )
  {
    operator delete(a1);
  }
}
