/*
 * XREFs of ?RemoveExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 * Callers:
 *     ??1CHolographicExclusiveMode@@MEAA@XZ
 *     ?DetachFromChannel@CHolographicExclusiveMode@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     ?erase@?$vector@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::RemoveExclusiveModeProxy(
        CHolographicManager *this,
        struct CHolographicExclusiveMode *a2)
{
  char *v2; // rdi
  struct CHolographicExclusiveMode **i; // rbx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 80;
  for ( i = (struct CHolographicExclusiveMode **)*((_QWORD *)this + 10);
        i != *((struct CHolographicExclusiveMode ***)this + 11);
        ++i )
  {
    if ( *i == a2 )
    {
      if ( *((_QWORD *)this + 6) )
      {
        if ( *((_BYTE *)this + 240) )
        {
          CHolographicInteropTaskQueue::PostMessageW(
            *((CHolographicInteropTaskQueue **)this + 6),
            30,
            (_SLIST_ENTRY *)(((unsigned __int64)a2 + 64) & -(__int64)(a2 != 0LL)),
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      std::vector<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>::erase(
        (__int64)v2,
        &v4,
        (__int64)i);
      return;
    }
  }
}
