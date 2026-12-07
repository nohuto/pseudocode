/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@QEAA@XZ
 * Callers:
 *     __dynamic_initializer_for__AECLoopbackSelectionModeStringValues___::_1_::dtor$0
 *     __dynamic_initializer_for__AECLoopbackSelectionModeStringValues___::_1_::dtor$1
 *     __dynamic_initializer_for__AECLoopbackSelectionModeStringValues___::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::~pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>(
        void **a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = (unsigned __int64)a1[3];
  if ( v1 >= 8 )
  {
    v3 = *a1;
    v4 = 2 * v1 + 2;
    v5 = v3;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v4);
      v3 = v5;
    }
    operator delete(v3);
  }
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
}
