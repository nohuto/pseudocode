/*
 * XREFs of ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 * Callers:
 *     ?SetProperty@CAnimationTrigger@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace@AEBQEAVCBaseExpression@@@?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUIUnknown@@@std@@@std@@@std@@_N@1@AEBQEAVCBaseExpression@@@Z
 *     ??0?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@1@AEBV?$allocator@PEAUIUnknown@@@1@@Z
 *     ?_Swap_val@?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?ShouldSendAnimationNotification@CAnimationTrigger@@AEBA_NXZ
 *     ?TryNotify@DataProviderManager@@QEAAXPEAVCResource@@_K1W4DataProviderNotificationEventArg@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimationTrigger::TransitionTrue(CAnimationTrigger *this)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx
  __int64 v4; // rax
  __int64 v5; // r10
  unsigned int v6; // ecx
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  int v10; // xmm1_4
  _QWORD **v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-60h]
  _QWORD v15[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD **v17; // [rsp+48h] [rbp-38h]
  void *v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+A0h] [rbp+20h] BYREF

  v1 = (_QWORD *)*((_QWORD *)this + 14);
  for ( i = (_QWORD *)*((_QWORD *)this + 13); i != v1; ++i )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 240LL))(*i);
  }
  if ( CNotificationResource::ShouldNotify(this) )
  {
    v4 = *((_QWORD *)this + 6);
    v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1240LL) + 40LL);
    v6 = v4 ? *(_DWORD *)(v4 + 76) : 0;
    v15[0] = v6;
    v15[1] = *((unsigned int *)this + 16);
    LOWORD(v14) = 0;
    CoreUICallSend(v5, (__int64)v15, 2LL, 2LL, v14, (__int64)&unk_18033C02E, v6);
    if ( CAnimationTrigger::ShouldSendAnimationNotification(this) )
    {
      v7 = (_QWORD *)*((_QWORD *)this + 14);
      v8 = (_QWORD *)*((_QWORD *)this + 13);
      v20 = 0;
      std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>(
        (__int64)&v16,
        &v20);
      while ( v8 != v7 )
      {
        std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::emplace<CBaseExpression * const &>(
          (float *)&v16,
          (__int64)v15,
          v8++);
      }
      v9 = (_QWORD *)((char *)this + 136);
      if ( (__int64 *)((char *)this + 136) != &v16 )
      {
        v10 = *(_DWORD *)v9;
        *(_DWORD *)v9 = v16;
        LODWORD(v16) = v10;
        std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::_Swap_val(
          v9,
          &v16);
      }
      if ( *((_QWORD *)this + 19) )
      {
        DataProviderManager::TryNotify(
          *(DataProviderManager **)(*((_QWORD *)this + 2) + 1256LL),
          this,
          *((_QWORD *)this + 10),
          *((_QWORD *)this + 11),
          0);
      }
      std::_Deallocate<16,0>(v18, (v19 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF8uLL);
      v11 = v17;
      v18 = 0LL;
      v19 = 0LL;
      *v17[1] = 0LL;
      v12 = *v11;
      if ( v12 )
      {
        do
        {
          v13 = (_QWORD *)*v12;
          std::_Deallocate<16,0>(v12, 0x18uLL);
          v12 = v13;
        }
        while ( v13 );
      }
      std::_Deallocate<16,0>(v17, 0x18uLL);
    }
  }
}
