/*
 * XREFs of SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__ @ 0x1802C98B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x180058390 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073710 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_180073710.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18012228C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_18012228C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rbx
  void *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rbx
  char *v13; // rcx
  void *v14; // rcx
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  char *v18; // rcx
  int result; // eax
  unsigned __int64 v20; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v0 = (void *)xmmword_180409DD0;
  if ( (_QWORD)xmmword_180409DD0 )
  {
    v20 = 8 * ((qword_180409DE0 - (__int64)xmmword_180409DD0) >> 3);
    Block = (void *)xmmword_180409DD0;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v0 = Block;
    }
    operator delete(v0);
    xmmword_180409DD0 = 0LL;
    qword_180409DE0 = 0LL;
  }
  v1 = (_QWORD **)qword_180409DC0;
  **((_QWORD **)qword_180409DC0 + 1) = 0LL;
  v2 = *v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<std::pair<std::wstring const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)v1,
        (__int64)v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_180409DC0);
  if ( (_QWORD)xmmword_180409DA0 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(xmmword_180409DA0, *((__int64 *)&xmmword_180409DA0 + 1));
    std::_Deallocate<16,0>((void *)xmmword_180409DA0, (qword_180409DB0 - xmmword_180409DA0) & 0xFFFFFFFFFFFFFFE0uLL);
    xmmword_180409DA0 = 0uLL;
    qword_180409DB0 = 0LL;
  }
  v4 = qword_180409D98;
  if ( qword_180409D98 )
  {
    qword_180409D98 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void *)xmmword_180409D70;
  if ( (_QWORD)xmmword_180409D70 )
  {
    v20 = (qword_180409D80 - xmmword_180409D70) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_180409D70;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v5 = Block;
    }
    operator delete(v5);
    xmmword_180409D70 = 0LL;
    qword_180409D80 = 0LL;
  }
  v6 = (_QWORD **)qword_180409D60;
  **((_QWORD **)qword_180409D60 + 1) = 0LL;
  v7 = *v6;
  if ( *v6 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>>>(
        (__int64)v6,
        (__int64)v7);
      v7 = v8;
    }
    while ( v8 );
  }
  operator delete(qword_180409D60);
  if ( (unsigned __int64)qword_180409D50 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_180409D38, 2 * qword_180409D50 + 2);
  qword_180409D48 = 0LL;
  qword_180409D50 = 7LL;
  LOWORD(xmmword_180409D38) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180409D38);
  v9 = (void *)xmmword_180409D10;
  if ( (_QWORD)xmmword_180409D10 )
  {
    v20 = (qword_180409D20 - xmmword_180409D10) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_180409D10;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v9 = Block;
    }
    operator delete(v9);
    xmmword_180409D10 = 0LL;
    qword_180409D20 = 0LL;
  }
  v10 = qword_180409D00;
  **((_QWORD **)qword_180409D00 + 1) = 0LL;
  v11 = (_QWORD *)*v10;
  if ( *v10 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v10,
        v11);
      v11 = v12;
    }
    while ( v12 );
  }
  operator delete(qword_180409D00);
  if ( (_QWORD)xmmword_180409CE0 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(xmmword_180409CE0, *((__int64 *)&xmmword_180409CE0 + 1));
    std::_Deallocate<16,0>((void *)xmmword_180409CE0, (qword_180409CF0 - xmmword_180409CE0) & 0xFFFFFFFFFFFFFFE0uLL);
    xmmword_180409CE0 = 0uLL;
    qword_180409CF0 = 0LL;
  }
  if ( qword_180409CC8 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(qword_180409CC8, xmmword_180409CD0);
    std::_Deallocate<16,0>(
      (void *)qword_180409CC8,
      (*((_QWORD *)&xmmword_180409CD0 + 1) - qword_180409CC8) & 0xFFFFFFFFFFFFFFE0uLL);
    qword_180409CC8 = 0LL;
    xmmword_180409CD0 = 0LL;
  }
  if ( qword_180409CB8 )
  {
    CoDecrementMTAUsage(qword_180409CB8);
    qword_180409CB8 = 0LL;
  }
  v13 = (char *)qword_180409CA8;
  qword_180409CA8 = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
  DeleteCriticalSection(&stru_180409C80);
  DeleteCriticalSection(&stru_180409C50);
  v14 = (void *)xmmword_180409C20;
  if ( (_QWORD)xmmword_180409C20 )
  {
    v20 = (qword_180409C30 - xmmword_180409C20) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_180409C20;
    if ( v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v20);
      v14 = Block;
    }
    operator delete(v14);
    xmmword_180409C20 = 0LL;
    qword_180409C30 = 0LL;
  }
  v15 = (_QWORD **)qword_180409C10;
  **((_QWORD **)qword_180409C10 + 1) = 0LL;
  v16 = *v15;
  if ( v16 )
  {
    do
    {
      v17 = (_QWORD *)*v16;
      operator delete(v16);
      v16 = v17;
    }
    while ( v17 );
  }
  operator delete(qword_180409C10);
  v18 = (char *)qword_180409BF0;
  qword_180409BF0 = 0LL;
  result = (_DWORD)v18 - 1;
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v18);
  return result;
}
