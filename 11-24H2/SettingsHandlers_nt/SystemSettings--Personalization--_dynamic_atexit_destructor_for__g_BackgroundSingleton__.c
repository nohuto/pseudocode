/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__ @ 0x1802C8F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800A9EA0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  std::_Ref_count_base *v2; // rbx
  volatile signed __int64 *v3; // r9
  signed __int64 v4; // rcx
  signed __int32 v5; // r8d
  bool v6; // zf
  signed __int64 v7; // rax
  signed __int32 v8; // r8d
  volatile signed __int64 *v9; // r9
  signed __int64 v10; // rcx
  signed __int32 v11; // r8d
  signed __int64 v12; // rax
  signed __int32 v13; // r8d
  char *v14; // rcx
  void *v15; // rcx
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbx
  char *v19; // rcx
  int result; // eax
  unsigned __int64 v21; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_1803FA058 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  qword_1803FA060 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  if ( qword_1803FA3B8 )
    Concurrency::details::_RefCounter::_Destroy(qword_1803FA3B8);
  v0 = *((_QWORD *)&xmmword_1803FA3A0 + 1);
  if ( *((_QWORD *)&xmmword_1803FA3A0 + 1) )
  {
    *((_QWORD *)&xmmword_1803FA3A0 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = xmmword_1803FA3A0;
  if ( (_QWORD)xmmword_1803FA3A0 )
  {
    *(_QWORD *)&xmmword_1803FA3A0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803FA390 + 1);
  if ( *((_QWORD *)&xmmword_1803FA390 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803FA390 + 1) + 8LL), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v2)(v2);
    std::_Ref_count_base::_Decwref(v2);
  }
  v3 = (volatile signed __int64 *)qword_1803FA388;
  if ( qword_1803FA388 )
  {
    qword_1803FA388 = 0LL;
    v4 = *((_QWORD *)v3 + 11);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 == 0x7FFFFFFF )
        goto LABEL_22;
      v5 = v4 - 1;
      v7 = _InterlockedCompareExchange64(v3 + 11, v4 - 1, v4);
      v6 = v4 == v7;
      v4 = v7;
      if ( v6 )
        goto LABEL_19;
    }
    do
      v8 = *(_DWORD *)(2 * v4 + 0x10);
    while ( v8 != 0x7FFFFFFF && v8 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v4 + 16), v8 - 1, v8) );
    v5 = v8 - 1;
LABEL_19:
    if ( !v5 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v3 + 144))(v3, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_22:
  if ( (unsigned __int64)qword_1803FA370 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA358, 2 * qword_1803FA370 + 2);
  qword_1803FA368 = 0LL;
  qword_1803FA370 = 7LL;
  LOWORD(xmmword_1803FA358) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA358);
  if ( (unsigned __int64)qword_1803FA350 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA338, 2 * qword_1803FA350 + 2);
  qword_1803FA348 = 0LL;
  qword_1803FA350 = 7LL;
  LOWORD(xmmword_1803FA338) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA338);
  if ( (unsigned __int64)qword_1803FA330 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA318, 2 * qword_1803FA330 + 2);
  qword_1803FA328 = 0LL;
  qword_1803FA330 = 7LL;
  LOWORD(xmmword_1803FA318) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA318);
  if ( (unsigned __int64)qword_1803FA310 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA2F8, 2 * qword_1803FA310 + 2);
  qword_1803FA308 = 0LL;
  qword_1803FA310 = 7LL;
  LOWORD(xmmword_1803FA2F8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA2F8);
  if ( (unsigned __int64)qword_1803FA2F0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA2D8, 2 * qword_1803FA2F0 + 2);
  qword_1803FA2E8 = 0LL;
  qword_1803FA2F0 = 7LL;
  LOWORD(xmmword_1803FA2D8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA2D8);
  if ( (unsigned __int64)qword_1803FA2D0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA2B8, 2 * qword_1803FA2D0 + 2);
  qword_1803FA2C8 = 0LL;
  qword_1803FA2D0 = 7LL;
  LOWORD(xmmword_1803FA2B8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA2B8);
  if ( (unsigned __int64)qword_1803FA2B0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA298, 2 * qword_1803FA2B0 + 2);
  qword_1803FA2A8 = 0LL;
  qword_1803FA2B0 = 7LL;
  LOWORD(xmmword_1803FA298) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA298);
  v9 = (volatile signed __int64 *)qword_1803FA290;
  if ( qword_1803FA290 )
  {
    qword_1803FA290 = 0LL;
    v10 = *((_QWORD *)v9 + 11);
    while ( v10 >= 0 )
    {
      if ( (_DWORD)v10 == 0x7FFFFFFF )
        goto LABEL_48;
      v11 = v10 - 1;
      v12 = _InterlockedCompareExchange64(v9 + 11, v10 - 1, v10);
      v6 = v10 == v12;
      v10 = v12;
      if ( v6 )
        goto LABEL_45;
    }
    do
      v13 = *(_DWORD *)(2 * v10 + 0x10);
    while ( v13 != 0x7FFFFFFF
         && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v10 + 16), v13 - 1, v13) );
    v11 = v13 - 1;
LABEL_45:
    if ( !v11 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v9 + 144))(v9, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_48:
  qword_1803FA058 = (__int64)&SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( Cookie )
  {
    CoDecrementMTAUsage(Cookie);
    Cookie = 0LL;
  }
  v14 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  DeleteCriticalSection(&stru_1803FA010);
  DeleteCriticalSection(&stru_1803F9FE0);
  v15 = (void *)xmmword_1803F9FB0;
  if ( (_QWORD)xmmword_1803F9FB0 )
  {
    v21 = (qword_1803F9FC0 - xmmword_1803F9FB0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803F9FB0;
    if ( v21 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v21);
      v15 = Block;
    }
    operator delete(v15);
    xmmword_1803F9FB0 = 0LL;
    qword_1803F9FC0 = 0LL;
  }
  v16 = (_QWORD **)::Block;
  **((_QWORD **)::Block + 1) = 0LL;
  v17 = *v16;
  if ( v17 )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      operator delete(v17);
      v17 = v18;
    }
    while ( v18 );
  }
  operator delete(::Block);
  v19 = (char *)hEvent;
  hEvent = 0LL;
  result = (_DWORD)v19 - 1;
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v19);
  return result;
}
