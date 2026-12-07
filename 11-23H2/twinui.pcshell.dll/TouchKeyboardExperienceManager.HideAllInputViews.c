/*
 * XREFs of ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     _lambda_4efd027938208ec783bf057b80dc7741_::operator()
 * Callees:
 *     ??$_Copy_unchecked@PEAV?$shared_ptr@UKBViewInfo@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UKBViewInfo@@@0@PEAV10@00@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@AEAAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::HideAllInputViews(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r15
  _QWORD *v3; // rbx
  PVOID Ptr; // r14
  __int128 v5; // rdi
  __int64 i; // rbx
  std::_Ref_count_base *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]

  v8 = 0LL;
  v9 = 0LL;
  v2 = this + 53;
  AcquireSRWLockShared(this + 53);
  v3 = 0LL;
  if ( &v8 == (__int128 *)&this[54] )
  {
    *((_QWORD *)&v5 + 1) = *((_QWORD *)&v8 + 1);
    goto LABEL_9;
  }
  Ptr = this[55].Ptr;
  *((RTL_SRWLOCK *)&v5 + 1) = this[54];
  if ( !(((__int64)Ptr - *((_QWORD *)&v5 + 1)) >> 4) )
  {
    v3 = 0LL;
    std::_Copy_unchecked<std::shared_ptr<KBViewInfo> *,std::shared_ptr<KBViewInfo> *>(
      (_QWORD *)this[54].Ptr,
      (_QWORD *)this[55].Ptr,
      0LL);
    *((_QWORD *)&v5 + 1) = 0LL;
    *((_QWORD *)&v8 + 1) = 0LL;
LABEL_9:
    *(_QWORD *)&v5 = v8;
    goto LABEL_10;
  }
  std::vector<std::shared_ptr<KBViewInfo>>::_Clear_and_reserve_geometric(
    (void **)&v8,
    ((__int64)Ptr - *((_QWORD *)&v5 + 1)) >> 4);
  *(_QWORD *)&v5 = v8;
  std::_Copy_unchecked<std::shared_ptr<KBViewInfo> *,std::shared_ptr<KBViewInfo> *>(
    *((_QWORD **)&v5 + 1),
    *((_QWORD **)&v5 + 1),
    (__int64 *)v8);
  v3 = (_QWORD *)*((_QWORD *)&v8 + 1);
  while ( *((PVOID *)&v5 + 1) != Ptr )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v3,
      *((_QWORD **)&v5 + 1));
    v3 += 2;
    *((_QWORD *)&v5 + 1) += 16LL;
  }
  *((_QWORD *)&v5 + 1) = v3;
  *((_QWORD *)&v8 + 1) = v3;
LABEL_10:
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  if ( (_QWORD *)v5 != v3 )
  {
    do
    {
      if ( !*(_BYTE *)(*(_QWORD *)v5 + 34LL) )
      {
        TouchKeyboardExperienceManager::HideInputView(
          (TouchKeyboardExperienceManager *)this,
          *(_DWORD *)(*(_QWORD *)v5 + 104LL),
          1);
      }
      *(_QWORD *)&v5 = v5 + 16;
    }
    while ( (_QWORD *)v5 != v3 );
    v5 = v8;
  }
  if ( (_QWORD)v5 )
  {
    for ( i = v5; i != *((_QWORD *)&v5 + 1); i += 16LL )
    {
      v7 = *(std::_Ref_count_base **)(i + 8);
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
    }
    std::_Deallocate<16,0>((void *)v5, (v9 - v5) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
