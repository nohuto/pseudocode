/*
 * XREFs of ?GetAllWindows@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@4@@std@@XZ
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$?0V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@_KPEAX@std@@@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UWindowId@UI@Windows@winrt@@@?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@QEAAPEAUWindowId@UI@Windows@winrt@@QEAU2345@$$QEAU2345@@Z
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Alloc_sentinel_and_proxy@?$list@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetAllWindows(
        PSRWLOCK SRWLock,
        __int64 a2)
{
  unsigned __int64 *v4; // rbx
  struct winrt::impl::hstring_header *v5; // rdx
  __int64 ***Ptr; // r14
  __int64 **i; // rdi
  struct winrt::impl::hstring_header *v9; // rdx
  _QWORD **v10; // rsi
  _QWORD *j; // rbx
  unsigned __int64 v12; // r12
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  void *v15; // rcx
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbx
  void *v19; // rcx
  _QWORD **v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rbx
  winrt::impl *v23; // [rsp+30h] [rbp-99h] BYREF
  __int64 v24; // [rsp+38h] [rbp-91h] BYREF
  _QWORD **v25; // [rsp+40h] [rbp-89h]
  __int128 v26; // [rsp+50h] [rbp-79h]
  __int64 v27; // [rsp+60h] [rbp-69h]
  PSRWLOCK v28; // [rsp+80h] [rbp-49h]
  __int64 v29; // [rsp+90h] [rbp-39h] BYREF
  _QWORD **v30; // [rsp+98h] [rbp-31h]
  void *v31; // [rsp+A8h] [rbp-21h]
  __int128 v32; // [rsp+B0h] [rbp-19h]
  _BYTE v33[80]; // [rsp+D0h] [rbp+7h] BYREF
  unsigned __int64 v34; // [rsp+130h] [rbp+67h] BYREF
  __int64 v35; // [rsp+138h] [rbp+6Fh]
  void *v36; // [rsp+140h] [rbp+77h] BYREF
  struct winrt::impl::hstring_header *v37; // [rsp+148h] [rbp+7Fh] BYREF

  v35 = a2;
  *(_DWORD *)a2 = 0;
  v4 = (unsigned __int64 *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  std::list<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>::_Alloc_sentinel_and_proxy((_QWORD *)(a2 + 8));
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 7LL;
  *(_QWORD *)(a2 + 56) = 8LL;
  *(_DWORD *)a2 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>::_Assign_grow(
    a2 + 24,
    0x10uLL,
    *v4);
  AcquireSRWLockShared(SRWLock);
  v28 = SRWLock;
  Ptr = (__int64 ***)SRWLock[2].Ptr;
  for ( i = *Ptr; i != (__int64 **)Ptr; i = (__int64 **)*i )
  {
    v23 = winrt::impl::duplicate_hstring((winrt::impl *)i[2], v5);
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(
      &v24,
      (__int64)(i + 3));
    v37 = winrt::impl::duplicate_hstring(v23, v9);
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(
      &v29,
      (__int64)&v24);
    v10 = v30;
    for ( j = *v30; j != v10; j = (_QWORD *)*j )
    {
      v12 = j[2];
      v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<winrt::hstring,std::vector<winrt::Windows::UI::WindowId>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>,0>>::_Try_emplace<winrt::hstring const &,>(
                         (float *)a2,
                         (__int64)v33,
                         (__int64 *)&v37)
          + 24LL;
      v34 = v12;
      v14 = *(_BYTE **)(v13 + 8);
      if ( v14 == *(_BYTE **)(v13 + 16) )
      {
        std::vector<winrt::Windows::UI::WindowId>::_Emplace_reallocate<winrt::Windows::UI::WindowId>(
          (const void **)v13,
          v14,
          &v34);
      }
      else
      {
        *(_QWORD *)v14 = v12;
        *(_QWORD *)(v13 + 8) += 8LL;
      }
    }
    v15 = v31;
    v34 = 8 * ((__int64)(v32 - (_QWORD)v31) >> 3);
    v36 = v31;
    if ( v34 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v36, &v34);
      v15 = v36;
    }
    operator delete(v15);
    v31 = 0LL;
    v32 = 0LL;
    v16 = v30;
    *v30[1] = 0LL;
    v17 = *v16;
    if ( v17 )
    {
      do
      {
        v18 = (_QWORD *)*v17;
        std::_Deallocate<16,0>(v17, 0x18uLL);
        v17 = v18;
      }
      while ( v18 );
    }
    std::_Deallocate<16,0>(v30, 0x18uLL);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
    v19 = (void *)v26;
    v34 = (*((_QWORD *)&v26 + 1) - v26) & 0xFFFFFFFFFFFFFFF8uLL;
    v36 = (void *)v26;
    if ( v34 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v36, &v34);
      v19 = v36;
    }
    operator delete(v19);
    v26 = 0LL;
    v27 = 0LL;
    v20 = v25;
    *v25[1] = 0LL;
    v21 = *v20;
    if ( v21 )
    {
      do
      {
        v22 = (_QWORD *)*v21;
        std::_Deallocate<16,0>(v21, 0x18uLL);
        v21 = v22;
      }
      while ( v22 );
    }
    std::_Deallocate<16,0>(v25, 0x18uLL);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return a2;
}
