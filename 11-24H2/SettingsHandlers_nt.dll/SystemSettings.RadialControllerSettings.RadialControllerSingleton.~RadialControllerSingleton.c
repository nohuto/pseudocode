/*
 * XREFs of ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__g_radialControllerSingleton__
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@1@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::~RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 *v7; // rdx
  std::_Ref_count_base *v8; // rcx
  volatile signed __int32 *v9; // rbx
  void **v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  char *v17; // rcx
  char *v18; // rcx
  CO_MTA_USAGE_COOKIE v19; // rcx
  char *v20; // rcx
  void *v21; // rcx
  _QWORD **v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rbx
  char *v25; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-10h] BYREF
  void *v27; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp+30h] BYREF
  void *Block; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp+40h] BYREF
  void *v31; // [rsp+78h] [rbp+48h] BYREF

  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const wchar_t *)"na",
    93,
    (const char *)&MultiByteStr);
  v2 = (void *)*((_QWORD *)this + 80);
  if ( v2 )
  {
    v28 = 4 * ((__int64)(*((_QWORD *)this + 82) - (_QWORD)v2) >> 2);
    Block = v2;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 80) = 0LL;
    *((_QWORD *)this + 81) = 0LL;
    *((_QWORD *)this + 82) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 77);
  if ( v3 )
  {
    v30 = 4 * ((__int64)(*((_QWORD *)this + 79) - (_QWORD)v3) >> 2);
    v31 = v3;
    if ( v30 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v31, &v30);
      v3 = v31;
    }
    operator delete(v3);
    *((_QWORD *)this + 77) = 0LL;
    *((_QWORD *)this + 78) = 0LL;
    *((_QWORD *)this + 79) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    v26 = 4 * ((__int64)(*((_QWORD *)this + 76) - (_QWORD)v4) >> 2);
    v27 = v4;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v27, &v26);
      v4 = v27;
    }
    operator delete(v4);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  v5 = *((_QWORD *)this + 73);
  if ( v5 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 70), 2 * v5 + 2);
  }
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 7LL;
  *((_WORD *)this + 280) = 0;
  v6 = *((_QWORD *)this + 69);
  if ( v6 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 66), 2 * v6 + 2);
  }
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 7LL;
  *((_WORD *)this + 264) = 0;
  v7 = (__int64 *)*((_QWORD *)this + 64);
  if ( v7 )
  {
    std::default_delete<SystemSettings::RadialControllerSettings::ApplicationHelpers>::operator()((__int64)v4, v7);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,void *>>>(
    (__int64)this + 496,
    (__int64)this + 496,
    *(_QWORD *)(*((_QWORD *)this + 62) + 8LL));
  operator delete(*((void **)this + 62));
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 60);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  if ( v9 && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v9);
  }
  v10 = (void **)((char *)this + 400);
  v11 = *((_QWORD *)this + 53);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)this + 400,
    (__int64)this + 400,
    *((_QWORD *)*v10 + 1));
  operator delete(*v10);
  v12 = *((_QWORD *)this + 47);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>(
    (__int64)this + 352,
    (__int64)this + 352,
    *(_QWORD *)(*((_QWORD *)this + 44) + 8LL));
  operator delete(*((void **)this + 44));
  v13 = (void *)*((_QWORD *)this + 41);
  if ( v13 )
  {
    v28 = (*((_QWORD *)this + 43) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFFCuLL;
    Block = v13;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v13 = Block;
    }
    operator delete(v13);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 38);
  if ( v14 )
  {
    v28 = (*((_QWORD *)this + 40) - (_QWORD)v14) & 0xFFFFFFFFFFFFFFFCuLL;
    Block = v14;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v14 = Block;
    }
    operator delete(v14);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 35);
  if ( v15 )
  {
    v28 = (*((_QWORD *)this + 37) - (_QWORD)v15) & 0xFFFFFFFFFFFFFFFCuLL;
    Block = v15;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v15 = Block;
    }
    operator delete(v15);
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 31);
  if ( v16 )
  {
    v28 = (*((_QWORD *)this + 33) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFFCuLL;
    Block = v16;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v16 = Block;
    }
    operator delete(v16);
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
    *((_QWORD *)this + 33) = 0LL;
  }
  v17 = (char *)*((_QWORD *)this + 30);
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v17);
  }
  v18 = (char *)*((_QWORD *)this + 29);
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v18);
  }
  v19 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v19 )
  {
    CoDecrementMTAUsage(v19);
    *((_QWORD *)this + 27) = 0LL;
  }
  v20 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v20);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v21 = (void *)*((_QWORD *)this + 8);
  if ( v21 )
  {
    v28 = (*((_QWORD *)this + 10) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v21;
    if ( v28 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v28);
      v21 = Block;
    }
    operator delete(v21);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v22 = (_QWORD **)*((_QWORD *)this + 6);
  *v22[1] = 0LL;
  v23 = *v22;
  if ( v23 )
  {
    do
    {
      v24 = (_QWORD *)*v23;
      operator delete(v23);
      v23 = v24;
    }
    while ( v24 );
  }
  operator delete(*((void **)this + 6));
  v25 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v25);
  }
}
