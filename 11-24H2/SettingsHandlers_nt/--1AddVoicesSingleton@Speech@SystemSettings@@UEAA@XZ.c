/*
 * XREFs of ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x18003297C
 * Callers:
 *     ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180126930 (--_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x180058390 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073710 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_180073710.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18012228C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_18012228C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  _QWORD **v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rdx
  void *v13; // rcx
  _QWORD **v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  CO_MTA_USAGE_COOKIE v19; // rcx
  char *v20; // rcx
  void *v21; // rcx
  _QWORD **v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rbx
  char *v25; // rcx
  unsigned __int64 v26; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v2 = (void *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    v26 = 8 * ((__int64)(*((_QWORD *)this + 64) - (_QWORD)v2) >> 3);
    Block = v2;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v26);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 62) = 0LL;
    *((_QWORD *)this + 63) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 60);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( *v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::pair<std::wstring const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,std::wstring>,void *>>>();
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(*((void **)this + 60));
  v6 = *((_QWORD *)this + 56);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v6, *((_QWORD *)this + 57));
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 56),
      (*((_QWORD *)this + 58) - *((_QWORD *)this + 56)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 56) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
  }
  v7 = *((_QWORD *)this + 55);
  if ( v7 )
  {
    *((_QWORD *)this + 55) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (void *)*((_QWORD *)this + 50);
  if ( v8 )
  {
    v26 = (*((_QWORD *)this + 52) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v8;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v26);
      v8 = Block;
    }
    operator delete(v8);
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
  }
  v9 = (_QWORD **)*((_QWORD *)this + 48);
  *v9[1] = 0LL;
  v10 = *v9;
  if ( *v9 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,CbsLanguageFeature>,void *>>>();
      v10 = v11;
    }
    while ( v11 );
  }
  operator delete(*((void **)this + 48));
  v12 = *((_QWORD *)this + 46);
  if ( v12 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 43), 2 * v12 + 2);
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 7LL;
  *((_WORD *)this + 172) = 0;
  v13 = (void *)*((_QWORD *)this + 38);
  if ( v13 )
  {
    v26 = (*((_QWORD *)this + 40) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v13;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v26);
      v13 = Block;
    }
    operator delete(v13);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  v14 = (_QWORD **)*((_QWORD *)this + 36);
  *v14[1] = 0LL;
  v15 = *v14;
  if ( *v14 )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>();
      v15 = v16;
    }
    while ( v16 );
  }
  operator delete(*((void **)this + 36));
  v17 = *((_QWORD *)this + 32);
  if ( v17 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v17, *((_QWORD *)this + 33));
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 32),
      (*((_QWORD *)this + 34) - *((_QWORD *)this + 32)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 32) = 0LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
  }
  v18 = *((_QWORD *)this + 29);
  if ( v18 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v18, *((_QWORD *)this + 30));
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 29),
      (*((_QWORD *)this + 31) - *((_QWORD *)this + 29)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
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
    CloseHandle(v20);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v21 = (void *)*((_QWORD *)this + 8);
  if ( v21 )
  {
    v26 = (*((_QWORD *)this + 10) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v21;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v26);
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
    CloseHandle(v25);
}
