/*
 * XREFs of ?EnforceSchemaAndValidate@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ??0NotificationManagerService@Actions@CreativeFramework@@QEAA@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?EnsureMrtResourceMapInitialized@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXXZ
 *     ?GetMacros@ToastHelpers@NotificationManager@CreativeFramework@@AEAA?AV?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@XZ
 *     ?IsPresentInMap@ToastHelpers@NotificationManager@CreativeFramework@@AEAA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?ResolveAltRatings@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXPEB_W@Z
 *     ?ResolveRatingImage@ToastHelpers@NotificationManager@CreativeFramework@@AEAAXPEB_W@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall CreativeFramework::NotificationManager::ToastHelpers::EnforceSchemaAndValidate(
        CreativeFramework::NotificationManager::ToastHelpers *this)
{
  int v2; // ecx
  const void **v3; // rax
  const void **v4; // rax
  bool IsPresentInMap; // bl
  __int64 v6; // rax
  const wchar_t *v7; // rbx
  const void **v8; // rcx
  const void **v9; // rax
  const void **v10; // rax
  const void **v11; // rax
  const void **v12; // rax
  char v13; // bl
  __int64 v14; // rax
  char v15; // r14
  bool v16; // bl
  void **v17; // rbx
  void **v18; // rax
  bool v19; // bl
  void **v20; // rbx
  void **v21; // rax
  bool v22; // bl
  const void **v23; // rax
  bool v24; // bl
  const void **v25; // rax
  bool v26; // bl
  const void **v27; // rax
  bool v28; // bl
  const void **v29; // rax
  bool v30; // bl
  const void **v31; // rax
  bool v32; // bl
  const void **v33; // rax
  __int64 *v34; // rsi
  __int64 *i; // rbx
  const char **v36; // rdx
  const char *v37; // r14
  bool v38; // al
  __int64 *v39[8]; // [rsp+50h] [rbp-59h] BYREF
  const void *v40[4]; // [rsp+90h] [rbp-19h] BYREF
  const void *v41[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+C0h] [rbp+17h]
  __int64 v43; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  CreativeFramework::NotificationManager::ToastHelpers::GetMacros((__int64 *)this, v39);
  v2 = *((_DWORD *)this + 12);
  if ( v2 == 6 )
  {
    goto LABEL_39;
  }
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"tile");
    v11 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v11, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"inline");
    v12 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v12, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    goto LABEL_11;
  }
  if ( (unsigned int)(v2 - 3) <= 1 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"hero");
    v9 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v9, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"inline");
    v10 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v10, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
LABEL_11:
    v8 = v41;
LABEL_12:
    std::wstring::_Tidy(v8, 1, 0LL);
    goto LABEL_13;
  }
  if ( v2 == 5 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"hero");
    v3 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v3, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"inline");
    v4 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v4, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::wstring((__int64)v40, L"rating");
    IsPresentInMap = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
    std::wstring::_Tidy(v40, 1, 0LL);
    if ( IsPresentInMap )
    {
      std::wstring::wstring((__int64)v40, L"rating");
      v6 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
      v7 = (const wchar_t *)v6;
      if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      {
        v7 = *(const wchar_t **)v6;
      }
      CreativeFramework::NotificationManager::ToastHelpers::EnsureMrtResourceMapInitialized(this);
      CreativeFramework::NotificationManager::ToastHelpers::ResolveAltRatings(this, v7);
      CreativeFramework::NotificationManager::ToastHelpers::ResolveRatingImage(this, v7);
      v8 = v40;
      goto LABEL_12;
    }
  }
LABEL_13:
  std::wstring::wstring((__int64)v41, L"useFallback");
  v13 = 1;
  if ( !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v41) )
  {
    goto LABEL_17;
  }
  std::wstring::wstring((__int64)v40, L"useFallback");
  v13 = 3;
  v14 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
  if ( *(_QWORD *)(v14 + 24) >= 8uLL )
  {
    v14 = *(_QWORD *)v14;
  }
  v15 = 1;
  if ( CompareStringOrdinal((LPCWCH)v14, -1, L"true", -1, 1) != 2 )
  {
LABEL_17:
    v15 = 0;
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::wstring::_Tidy(v40, 1, 0LL);
  }
  if ( (v13 & 1) != 0 )
  {
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  if ( v15 )
  {
    std::wstring::wstring((__int64)v40, L"text1Fallback");
    v16 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
    std::wstring::_Tidy(v40, 1, 0LL);
    if ( v16 )
    {
      std::wstring::wstring((__int64)v41, L"text1Fallback");
      v17 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
      std::wstring::wstring((__int64)v40, L"text1");
      v18 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
      std::wstring::operator=(v18, v17);
      std::wstring::_Tidy(v40, 1, 0LL);
      std::wstring::_Tidy(v41, 1, 0LL);
    }
    std::wstring::wstring((__int64)v40, L"text2Fallback");
    v19 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
    std::wstring::_Tidy(v40, 1, 0LL);
    if ( v19 )
    {
      std::wstring::wstring((__int64)v41, L"text2Fallback");
      v20 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v41);
      std::wstring::wstring((__int64)v40, L"text2");
      v21 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
      std::wstring::operator=(v21, v20);
      std::wstring::_Tidy(v40, 1, 0LL);
      std::wstring::_Tidy(v41, 1, 0LL);
    }
  }
  std::wstring::wstring((__int64)v40, L"text2");
  v22 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v22 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"text2");
    v23 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v23, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  std::wstring::wstring((__int64)v40, L"text3");
  v24 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v24 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"text3");
    v25 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v25, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  std::wstring::wstring((__int64)v40, L"attribution");
  v26 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v26 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"attribution");
    v27 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v27, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  std::wstring::wstring((__int64)v40, L"tile.alt");
  v28 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v28 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"tile.alt");
    v29 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v29, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  std::wstring::wstring((__int64)v40, L"inline.alt");
  v30 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v30 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"inline.alt");
    v31 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v31, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  std::wstring::wstring((__int64)v40, L"hero.alt");
  v32 = !CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v40);
  std::wstring::_Tidy(v40, 1, 0LL);
  if ( v32 )
  {
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41[0]) = 0;
    std::wstring::wstring((__int64)v40, L"hero.alt");
    v33 = (const void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 4, v40);
    std::wstring::operator=(v33, v41);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
LABEL_39:
  v34 = v39[0];
  for ( i = (__int64 *)*v39[0]; i != v34; i = (__int64 *)*i )
  {
    v36 = (const char **)(i + 2);
    if ( (unsigned __int64)i[5] < 8 )
    {
      v37 = (const char *)(i + 2);
    }
    else
    {
      v37 = *v36;
    }
    v38 = CreativeFramework::NotificationManager::ToastHelpers::IsPresentInMap((__int64)this, (__int64)v36);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x157,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\toasthelpers.cpp",
      (const char *)0x80070490LL,
      !v38,
      (__int64)"%ls",
      v37);
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>((__int64 *)v39);
}
