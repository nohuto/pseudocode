/*
 * XREFs of ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEBU_FILETIME@@@Z
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@@Z
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@$$V@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?GetAppID@RecentAppsCache@Discover@PenWorkspace@@AEAAJKPEAPEAG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::TrackProcess(
        RTL_SRWLOCK *this,
        DWORD a2,
        const struct _FILETIME *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rsi
  int AppID; // edi
  const void *v7; // r14
  unsigned __int64 v8; // r13
  unsigned __int8 *v9; // r12
  unsigned __int8 **v10; // r8
  __int64 v11; // rdx
  unsigned __int64 i; // rax
  _QWORD *Ptr; // rax
  _QWORD *v14; // r11
  _QWORD *v15; // rdi
  char *v16; // rdx
  char *v17; // rcx
  __int64 v18; // rax
  void *v19; // rdx
  std::_Ref_count_base *v20; // rcx
  RTL_SRWLOCK *v21; // rbx
  _BYTE *v23; // rax
  unsigned __int8 **v24; // rdx
  __int64 v25; // rcx
  const unsigned __int8 *v26; // rdx
  __int64 appended; // rax
  unsigned __int64 v28; // [rsp+20h] [rbp-B8h] BYREF
  void *v29; // [rsp+28h] [rbp-B0h] BYREF
  void *v30; // [rsp+30h] [rbp-A8h] BYREF
  std::_Ref_count_base *v31; // [rsp+38h] [rbp-A0h]
  void *Src[3]; // [rsp+40h] [rbp-98h] BYREF
  const struct _FILETIME *v33; // [rsp+58h] [rbp-80h]
  char v34[16]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v35; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int8 *v36[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v37; // [rsp+90h] [rbp-48h]
  unsigned __int64 v38; // [rsp+98h] [rbp-40h]

  v33 = a3;
  LODWORD(v28) = a2;
  v4 = 0LL;
  Src[0] = 0LL;
  v5 = -1LL;
  Src[1] = (void *)-1LL;
  Src[2] = (void *)-1LL;
  AppID = PenWorkspace::Discover::RecentAppsCache::GetAppID(
            (PenWorkspace::Discover::RecentAppsCache *)this,
            a2,
            (unsigned int **)Src);
  if ( AppID < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)Src);
    return (unsigned int)AppID;
  }
  else
  {
    v7 = Src[0];
    v36[0] = 0LL;
    v37 = 0LL;
    v38 = 7LL;
    do
    {
      ++v5;
    }
    while ( *((_WORD *)Src[0] + v5) );
    if ( v5 <= 7 )
    {
      v37 = v5;
      memmove_0(v36, Src[0], 2 * v5);
      *((_WORD *)v36 + v5) = 0;
      v8 = v38;
      v5 = v37;
      v9 = v36[0];
    }
    else
    {
      if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      {
        std::_Xlength_error((__int64)"string too long");
      }
      v8 = std::wstring::_Calculate_growth(v5, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
      if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      v9 = (unsigned __int8 *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v8 + 1));
      v37 = v5;
      v38 = v8;
      memcpy_0(v9, v7, 2 * v5);
      *(_WORD *)&v9[2 * v5] = 0;
      v36[0] = v9;
    }
    v10 = v36;
    if ( v8 >= 8 )
    {
      v10 = (unsigned __int8 **)v9;
    }
    v11 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 2 * v5; ++i )
    {
      v11 = 0x100000001B3LL * (*((unsigned __int8 *)v10 + i) ^ (unsigned __int64)v11);
    }
    Ptr = this[5].Ptr;
    v14 = (_QWORD *)Ptr[2 * (v11 & (__int64)this[8].Ptr) + 1];
    if ( v14 != this[3].Ptr )
    {
      v15 = (_QWORD *)Ptr[2 * (v11 & (__int64)this[8].Ptr)];
      while ( 1 )
      {
        v16 = (char *)(v14 + 2);
        if ( v14[5] >= 8uLL )
        {
          v16 = *(char **)v16;
        }
        v17 = (char *)v36;
        if ( v8 >= 8 )
        {
          v17 = (char *)v9;
        }
        if ( v5 == v14[4] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v17, v16, v5) )
        {
          break;
        }
        if ( v14 == v15 )
        {
          goto LABEL_21;
        }
        v14 = (_QWORD *)v14[1];
      }
      v4 = v14;
    }
LABEL_21:
    if ( !v4 || v4 == this[3].Ptr )
    {
      std::make_shared<PenWorkspace::Discover::AppUsageData,>((__int64 *)&v30);
      v23 = v30;
      if ( v30 != v36 )
      {
        v24 = v36;
        if ( v8 >= 8 )
        {
          v24 = (unsigned __int8 **)v9;
        }
        std::wstring::assign((void **)v30, v24, v5);
        v23 = v30;
      }
      v23[44] = 0;
      AcquireSRWLockExclusive(this + 21);
      v29 = &this[21];
      std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::emplace<std::wstring &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &>(
        &this[2].Ptr,
        (__int64)v34,
        v36,
        &v30);
      v26 = (const unsigned __int8 *)v36;
      v8 = v38;
      v9 = v36[0];
      if ( v38 >= 8 )
      {
        v26 = v36[0];
      }
      appended = std::_Fnv1a_append_bytes(v25, v26, 2 * v37);
      v4 = (_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Find_last<std::wstring>(
                       &this[2].Ptr,
                       &v35,
                       (__int64)v36,
                       appended)[1];
      if ( !v4 )
      {
        v4 = this[3].Ptr;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v29);
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
    }
    LODWORD(this[10].Ptr) = v28;
    v18 = v4[7];
    if ( v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
      v8 = v38;
      v9 = v36[0];
    }
    v19 = (void *)v4[7];
    this[11].Ptr = (PVOID)v4[6];
    v20 = (std::_Ref_count_base *)this[12].Ptr;
    this[12].Ptr = v19;
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    *((_BYTE *)this[11].Ptr + 44) = 0;
    v21 = (RTL_SRWLOCK *)((char *)this[11].Ptr + 48);
    AcquireSRWLockExclusive(v21);
    *(struct _FILETIME *)((char *)this[11].Ptr + 36) = *v33;
    if ( v21 )
    {
      ReleaseSRWLockExclusive(v21);
    }
    if ( v8 >= 8 )
    {
      v28 = 2 * v8 + 2;
      v29 = v9;
      if ( v28 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v29, &v28);
        v9 = (unsigned __int8 *)v29;
      }
      operator delete(v9);
    }
    if ( Src[0] )
    {
      CoTaskMemFree(Src[0]);
    }
    return 0LL;
  }
}
