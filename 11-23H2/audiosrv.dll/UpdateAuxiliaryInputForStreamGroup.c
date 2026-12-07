/*
 * XREFs of ?UpdateAuxiliaryInputForStreamGroup@@YAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callers:
 *     ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 *     std::_Func_impl_no_alloc__lambda_3a36d83d92ecb5a24e6024354b98abed__void_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_44597a977486aefe783c27e19919ac62__void_::_Do_call
 * Callees:
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 */

void __fastcall UpdateAuxiliaryInputForStreamGroup(const struct Microsoft::WRL::WeakRef *a1, char a2, char a3)
{
  CAudioResourceManager *v4; // rcx

  v4 = 0LL;
  if ( g_AudioResourceManager )
  {
    v4 = (struct IAudioResourceManager *)((char *)g_AudioResourceManager - 8);
  }
  CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup(v4, a1, a2, a3);
}
