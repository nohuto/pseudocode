/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__ @ 0x1802C9420
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  volatile signed __int64 *v6; // r9
  signed __int64 v7; // rcx
  signed __int32 v8; // r8d
  bool v9; // zf
  signed __int64 v10; // rax
  signed __int32 v11; // r8d
  char *v12; // rcx
  void *v13; // rcx
  _QWORD **v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  char *v17; // rcx
  int result; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803FA6A8 = (__int64)&SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  v0 = qword_1803FA9F0;
  if ( qword_1803FA9F0 )
  {
    qword_1803FA9F0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = *((_QWORD *)&xmmword_1803FA9E0 + 1);
  if ( *((_QWORD *)&xmmword_1803FA9E0 + 1) )
  {
    *((_QWORD *)&xmmword_1803FA9E0 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v2 = xmmword_1803FA9E0;
  if ( (_QWORD)xmmword_1803FA9E0 )
  {
    *(_QWORD *)&xmmword_1803FA9E0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)&xmmword_1803FA9D0 + 1);
  if ( *((_QWORD *)&xmmword_1803FA9D0 + 1) )
  {
    *((_QWORD *)&xmmword_1803FA9D0 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = xmmword_1803FA9D0;
  if ( (_QWORD)xmmword_1803FA9D0 )
  {
    *(_QWORD *)&xmmword_1803FA9D0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = qword_1803FA9C8;
  if ( qword_1803FA9C8 )
  {
    qword_1803FA9C8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (unsigned __int64)qword_1803FA9A0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA988, 2 * qword_1803FA9A0 + 2);
  qword_1803FA998 = 0LL;
  qword_1803FA9A0 = 7LL;
  LOWORD(xmmword_1803FA988) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA988);
  if ( (unsigned __int64)qword_1803FA980 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA968, 2 * qword_1803FA980 + 2);
  qword_1803FA978 = 0LL;
  qword_1803FA980 = 7LL;
  LOWORD(xmmword_1803FA968) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA968);
  if ( (unsigned __int64)qword_1803FA960 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA948, 2 * qword_1803FA960 + 2);
  qword_1803FA958 = 0LL;
  qword_1803FA960 = 7LL;
  LOWORD(xmmword_1803FA948) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA948);
  if ( (unsigned __int64)qword_1803FA940 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA928, 2 * qword_1803FA940 + 2);
  qword_1803FA938 = 0LL;
  qword_1803FA940 = 7LL;
  LOWORD(xmmword_1803FA928) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA928);
  if ( (unsigned __int64)qword_1803FA920 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA908, 2 * qword_1803FA920 + 2);
  qword_1803FA918 = 0LL;
  qword_1803FA920 = 7LL;
  LOWORD(xmmword_1803FA908) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA908);
  if ( (unsigned __int64)qword_1803FA900 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA8E8, 2 * qword_1803FA900 + 2);
  qword_1803FA8F8 = 0LL;
  qword_1803FA900 = 7LL;
  LOWORD(xmmword_1803FA8E8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA8E8);
  if ( (unsigned __int64)qword_1803FA8E0 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803FA8C8, 2 * qword_1803FA8E0 + 2);
  qword_1803FA8D8 = 0LL;
  qword_1803FA8E0 = 7LL;
  LOWORD(xmmword_1803FA8C8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FA8C8);
  v6 = (volatile signed __int64 *)qword_1803FA8C0;
  if ( qword_1803FA8C0 )
  {
    qword_1803FA8C0 = 0LL;
    v7 = *((_QWORD *)v6 + 11);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 == 0x7FFFFFFF )
        goto LABEL_39;
      v8 = v7 - 1;
      v10 = _InterlockedCompareExchange64(v6 + 11, v7 - 1, v7);
      v9 = v7 == v10;
      v7 = v10;
      if ( v9 )
        goto LABEL_36;
    }
    do
      v11 = *(_DWORD *)(2 * v7 + 0x10);
    while ( v11 != 0x7FFFFFFF
         && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v7 + 16), v11 - 1, v11) );
    v8 = v11 - 1;
LABEL_36:
    if ( !v8 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v6 + 144))(v6, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_39:
  qword_1803FA6A8 = (__int64)&SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( qword_1803FA698 )
  {
    CoDecrementMTAUsage(qword_1803FA698);
    qword_1803FA698 = 0LL;
  }
  v12 = (char *)qword_1803FA688;
  qword_1803FA688 = 0LL;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  DeleteCriticalSection(&stru_1803FA660);
  DeleteCriticalSection(&stru_1803FA630);
  v13 = (void *)xmmword_1803FA600;
  if ( (_QWORD)xmmword_1803FA600 )
  {
    v19 = (qword_1803FA610 - xmmword_1803FA600) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803FA600;
    if ( v19 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v19);
      v13 = Block;
    }
    operator delete(v13);
    xmmword_1803FA600 = 0LL;
    qword_1803FA610 = 0LL;
  }
  v14 = (_QWORD **)qword_1803FA5F0;
  **((_QWORD **)qword_1803FA5F0 + 1) = 0LL;
  v15 = *v14;
  if ( v15 )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      operator delete(v15);
      v15 = v16;
    }
    while ( v16 );
  }
  operator delete(qword_1803FA5F0);
  v17 = (char *)qword_1803FA5D0;
  qword_1803FA5D0 = 0LL;
  result = (_DWORD)v17 - 1;
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v17);
  return result;
}
