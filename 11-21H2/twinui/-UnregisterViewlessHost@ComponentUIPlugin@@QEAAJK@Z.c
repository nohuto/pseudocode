/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x180192DD8
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x180190D00 (CCrashDetector--CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18018FF04 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x180190270 (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801935A4 (-_Init@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180194B2C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180194C04 (-equal_range@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180194CC4 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180194DC8 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD **, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // edi
  _QWORD **v11; // rsi
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  _QWORD *v21; // r8
  _RTL_CRITICAL_SECTION *v22; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v24; // [rsp+48h] [rbp-11h]
  _BYTE v25[16]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v26; // [rsp+60h] [rbp+7h] BYREF
  __int64 v27; // [rsp+68h] [rbp+Fh]
  std::_Ref_count_base *v28; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int v30; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+7Fh] BYREF

  v31 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v22 = v4;
  v33 = 0LL;
  LODWORD(v23) = 1;
  v5 = *((_QWORD *)this + 32);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD **, __int64 *))(*(_QWORD *)v5 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  LODWORD(v24) = a2;
  v7 = v6(v5, &v23, &v33);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 926LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_24;
  }
  v30 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v30);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 928LL;
    goto LABEL_16;
  }
  v10 = 0;
  if ( v30 )
  {
    while ( 1 )
    {
      LODWORD(v32) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL))(v33, v10, &v32);
      v8 = v7;
      if ( v7 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 14) + 40LL))(
             (char *)this + 112,
             a2,
             (unsigned int)v32);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 933LL;
        goto LABEL_16;
      }
      if ( ++v10 >= v30 )
        goto LABEL_9;
    }
    v9 = 932LL;
    goto LABEL_16;
  }
LABEL_9:
  v11 = (_QWORD **)((char *)this + 264);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 264,
    &v32,
    &v31);
  v13 = v32;
  if ( v32 == *((_QWORD *)this + 33) )
  {
    v26 = a2;
    v28 = 0LL;
    v24 = 0LL;
    v27 = 0LL;
    v23 = 0LL;
    v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::insert<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
                       (__int64 **)this + 33,
                       (__int64)v25,
                       (__int64)&v26);
    v12 = v28;
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
  }
  v14 = *((_QWORD *)this + 41);
  v15 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
          (__int64)v12,
          v14,
          *(_QWORD *)(v14 + 8),
          v13 + 24);
  v16 = *((_QWORD *)this + 42);
  if ( v16 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)this + 42) = v16 + 1;
  *(_QWORD *)(v14 + 8) = v15;
  **(_QWORD **)(v15 + 8) = v15;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::equal_range(
    (char *)this + 264,
    &v23,
    &v31);
  v17 = v23;
  v18 = v23;
  v19 = v24;
  while ( v18 != v24 )
    v18 = (_QWORD *)*v18;
  if ( v23 == (_QWORD *)**v11 && v24 == *v11 )
  {
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((char *)this + 264);
    std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Init(
      (char *)this + 264,
      8LL);
  }
  else
  {
    while ( v17 != v19 )
    {
      v21 = v17;
      v17 = (_QWORD *)*v17;
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        (char *)this + 264,
        &v32,
        v21);
    }
  }
  CreateThread(
    0LL,
    0LL,
    (LPTHREAD_START_ROUTINE)lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_,
    this,
    0,
    0LL);
  v8 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v22);
  return v8;
}
