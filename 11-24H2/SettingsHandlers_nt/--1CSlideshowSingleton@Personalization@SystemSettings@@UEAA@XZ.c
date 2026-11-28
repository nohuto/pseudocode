/*
 * XREFs of ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800330A4
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E34E0 (--_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  volatile signed __int64 *v15; // r9
  signed __int64 v16; // rcx
  signed __int32 v17; // r8d
  bool v18; // zf
  signed __int64 v19; // rax
  signed __int32 v20; // r8d
  CO_MTA_USAGE_COOKIE v21; // rcx
  char *v22; // rcx
  void *v23; // rcx
  _QWORD **v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  char *v27; // rcx
  unsigned __int64 v28; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  v2 = *((_QWORD *)this + 134);
  if ( v2 )
  {
    *((_QWORD *)this + 134) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 133);
  if ( v3 )
  {
    *((_QWORD *)this + 133) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 132);
  if ( v4 )
  {
    *((_QWORD *)this + 132) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 131);
  if ( v5 )
  {
    *((_QWORD *)this + 131) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 130);
  if ( v6 )
  {
    *((_QWORD *)this + 130) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 129);
  if ( v7 )
  {
    *((_QWORD *)this + 129) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 124);
  if ( v8 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 121), 2 * v8 + 2);
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 7LL;
  *((_WORD *)this + 484) = 0;
  v9 = *((_QWORD *)this + 120);
  if ( v9 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 117), 2 * v9 + 2);
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 7LL;
  *((_WORD *)this + 468) = 0;
  v10 = *((_QWORD *)this + 116);
  if ( v10 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 113), 2 * v10 + 2);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 7LL;
  *((_WORD *)this + 452) = 0;
  v11 = *((_QWORD *)this + 112);
  if ( v11 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 109), 2 * v11 + 2);
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 7LL;
  *((_WORD *)this + 436) = 0;
  v12 = *((_QWORD *)this + 108);
  if ( v12 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 105), 2 * v12 + 2);
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 7LL;
  *((_WORD *)this + 420) = 0;
  v13 = *((_QWORD *)this + 104);
  if ( v13 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 101), 2 * v13 + 2);
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 7LL;
  *((_WORD *)this + 404) = 0;
  v14 = *((_QWORD *)this + 100);
  if ( v14 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 97), 2 * v14 + 2);
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 7LL;
  *((_WORD *)this + 388) = 0;
  v15 = (volatile signed __int64 *)*((_QWORD *)this + 96);
  if ( v15 )
  {
    *((_QWORD *)this + 96) = 0LL;
    v16 = *((_QWORD *)v15 + 11);
    while ( v16 >= 0 )
    {
      if ( (_DWORD)v16 == 0x7FFFFFFF )
        goto LABEL_39;
      v17 = v16 - 1;
      v19 = _InterlockedCompareExchange64(v15 + 11, v16 - 1, v16);
      v18 = v16 == v19;
      v16 = v19;
      if ( v18 )
        goto LABEL_36;
    }
    do
      v20 = *(_DWORD *)(2 * v16 + 0x10);
    while ( v20 != 0x7FFFFFFF
         && v20 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v16 + 16), v20 - 1, v20) );
    v17 = v20 - 1;
LABEL_36:
    if ( !v17 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v15 + 144))(v15, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_39:
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  v21 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v21 )
  {
    CoDecrementMTAUsage(v21);
    *((_QWORD *)this + 27) = 0LL;
  }
  v22 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v22);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v23 = (void *)*((_QWORD *)this + 8);
  if ( v23 )
  {
    v28 = (*((_QWORD *)this + 10) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v23;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v23 = Block;
    }
    operator delete(v23);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v24 = (_QWORD **)*((_QWORD *)this + 6);
  *v24[1] = 0LL;
  v25 = *v24;
  if ( v25 )
  {
    do
    {
      v26 = (_QWORD *)*v25;
      operator delete(v25);
      v25 = v26;
    }
    while ( v26 );
  }
  operator delete(*((void **)this + 6));
  v27 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v27);
}
