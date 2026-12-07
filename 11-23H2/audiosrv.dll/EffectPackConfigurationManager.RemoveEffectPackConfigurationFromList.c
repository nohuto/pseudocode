/*
 * XREFs of ?RemoveEffectPackConfigurationFromList@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 * Callers:
 *     ?OnMediaNotification@EffectPackConfigurationManager@@UEAAJPEAUMEDIA_NOTIFICATION_BLOCK@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@0@@Z
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_EffectPackConfiguration_const__________lambda_e88da4b83d171c6f9230c1d6aaf0e7ce___
 */

__int64 __fastcall EffectPackConfigurationManager::RemoveEffectPackConfigurationFromList(
        __int64 **this,
        struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 *v5; // rsi
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(this + 2);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 2));
  std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_EffectPackConfiguration_const__________lambda_e88da4b83d171c6f9230c1d6aaf0e7ce___(
    &v7,
    this[8],
    this[9],
    a2);
  v5 = v7;
  if ( v7 != this[9] )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<EffectPackConfiguration const>>>((__int64)v7, (__int64)this[9]);
    this[9] = v5;
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
