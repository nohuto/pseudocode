/*
 * XREFs of ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180031594
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801DDDE0 (--_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800A9EA0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  volatile signed __int64 *v6; // r9
  signed __int64 v7; // rcx
  signed __int32 v8; // r8d
  bool v9; // zf
  signed __int64 v10; // rax
  signed __int32 v11; // r8d
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  volatile signed __int64 *v19; // r9
  signed __int64 v20; // rcx
  signed __int32 v21; // r8d
  signed __int64 v22; // rax
  signed __int32 v23; // r8d
  CO_MTA_USAGE_COOKIE v24; // rcx
  char *v25; // rcx
  void *v26; // rcx
  _QWORD **v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rbx
  char *v30; // rcx
  unsigned __int64 v31; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 137);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  v3 = *((_QWORD *)this + 135);
  if ( v3 )
  {
    *((_QWORD *)this + 135) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 134);
  if ( v4 )
  {
    *((_QWORD *)this + 134) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 133);
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v5);
  }
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 131);
  if ( v6 )
  {
    *((_QWORD *)this + 131) = 0LL;
    v7 = *((_QWORD *)v6 + 11);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 == 0x7FFFFFFF )
        goto LABEL_22;
      v8 = v7 - 1;
      v10 = _InterlockedCompareExchange64(v6 + 11, v7 - 1, v7);
      v9 = v7 == v10;
      v7 = v10;
      if ( v9 )
        goto LABEL_19;
    }
    do
      v11 = *(_DWORD *)(2 * v7 + 0x10);
    while ( v11 != 0x7FFFFFFF
         && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v7 + 16), v11 - 1, v11) );
    v8 = v11 - 1;
LABEL_19:
    if ( !v8 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v6 + 144))(v6, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_22:
  v12 = *((_QWORD *)this + 128);
  if ( v12 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 125), 2 * v12 + 2);
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 128) = 7LL;
  *((_WORD *)this + 500) = 0;
  v13 = *((_QWORD *)this + 124);
  if ( v13 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 121), 2 * v13 + 2);
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 7LL;
  *((_WORD *)this + 484) = 0;
  v14 = *((_QWORD *)this + 120);
  if ( v14 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 117), 2 * v14 + 2);
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 7LL;
  *((_WORD *)this + 468) = 0;
  v15 = *((_QWORD *)this + 116);
  if ( v15 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 113), 2 * v15 + 2);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 7LL;
  *((_WORD *)this + 452) = 0;
  v16 = *((_QWORD *)this + 112);
  if ( v16 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 109), 2 * v16 + 2);
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 7LL;
  *((_WORD *)this + 436) = 0;
  v17 = *((_QWORD *)this + 108);
  if ( v17 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 105), 2 * v17 + 2);
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 7LL;
  *((_WORD *)this + 420) = 0;
  v18 = *((_QWORD *)this + 104);
  if ( v18 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 101), 2 * v18 + 2);
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 7LL;
  *((_WORD *)this + 404) = 0;
  v19 = (volatile signed __int64 *)*((_QWORD *)this + 100);
  if ( v19 )
  {
    *((_QWORD *)this + 100) = 0LL;
    v20 = *((_QWORD *)v19 + 11);
    while ( v20 >= 0 )
    {
      if ( (_DWORD)v20 == 0x7FFFFFFF )
        goto LABEL_48;
      v21 = v20 - 1;
      v22 = _InterlockedCompareExchange64(v19 + 11, v20 - 1, v20);
      v9 = v20 == v22;
      v20 = v22;
      if ( v9 )
        goto LABEL_45;
    }
    do
      v23 = *(_DWORD *)(2 * v20 + 0x10);
    while ( v23 != 0x7FFFFFFF
         && v23 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v20 + 16), v23 - 1, v23) );
    v21 = v23 - 1;
LABEL_45:
    if ( !v21 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v19 + 144))(v19, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_48:
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  v24 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v24 )
  {
    CoDecrementMTAUsage(v24);
    *((_QWORD *)this + 27) = 0LL;
  }
  v25 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v25);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v26 = (void *)*((_QWORD *)this + 8);
  if ( v26 )
  {
    v31 = (*((_QWORD *)this + 10) - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v26;
    if ( v31 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v31);
      v26 = Block;
    }
    operator delete(v26);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v27 = (_QWORD **)*((_QWORD *)this + 6);
  *v27[1] = 0LL;
  v28 = *v27;
  if ( v28 )
  {
    do
    {
      v29 = (_QWORD *)*v28;
      operator delete(v28);
      v28 = v29;
    }
    while ( v29 );
  }
  operator delete(*((void **)this + 6));
  v30 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v30);
}
