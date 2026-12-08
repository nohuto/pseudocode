/*
 * XREFs of ?NotifyStreamChange@CBtAudioResourceManagerBase@@IEAAX_N@Z
 * Callers:
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAPEAUISaDeviceProxy@@@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     wil::details::lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___::_lambda_call__lambda_254961bb12f0535cea5e965be1582e8b___
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AX_N@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBtAudioResourceManagerBase::NotifyStreamChange(RTL_SRWLOCK *this, char a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  void *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v16; // [rsp+80h] [rbp+40h]

  v13 = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  v5 = this + 23;
  AcquireSRWLockShared(this + 23);
  v16 = v5;
  v6 = *(_QWORD *)this[25].Ptr;
  v15 = v6;
  v7 = 0LL;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    if ( v7 == v4 )
    {
      std::vector<std::function<void (bool)>>::_Emplace_reallocate<std::function<void (bool)> const &>(
        (__int64 *)&v13,
        v7,
        v6 + 40);
      v4 = v14;
      v7 = *((_QWORD *)&v13 + 1);
    }
    else
    {
      std::function<void (bool)>::function<void (bool)>(v7, v6 + 40);
      v7 += 64LL;
      *((_QWORD *)&v13 + 1) = v7;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>,std::_Iterator_base0>::operator++(&v15);
    v6 = v15;
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  v8 = (void *)v13;
  v9 = v13;
  if ( (_QWORD)v13 == v7 )
  {
LABEL_12:
    if ( v8 )
    {
      std::_Destroy_range<std::allocator<std::function<void (bool)>>>((__int64)v8, v7);
      std::_Deallocate<16,0>(v8, (v4 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFC0uLL);
    }
  }
  else
  {
    while ( 1 )
    {
      LOBYTE(v15) = a2;
      v10 = *(_QWORD *)(v9 + 56);
      if ( !v10 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 16LL))(v10, &v15);
      v9 += 64LL;
      if ( v9 == v7 )
      {
        goto LABEL_12;
      }
    }
    std::_Xbad_function_call();
    CBtAudioResourceManagerBase::NotifyStreamChange_::_1_::dtor_0(v12, v11);
  }
}
