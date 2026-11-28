/*
 * XREFs of ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EFDD0
 * Callers:
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EFA40 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004598 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801AE570 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1802C2C3C (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAUPersonalizationInformatio.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3824 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802C39A4 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(char *a1, __m128i *a2)
{
  int v2; // r12d
  __int64 *v3; // r13
  unsigned __int64 v4; // r14
  int v7; // ebx
  char v8; // r15
  int v9; // eax
  __int64 **v10; // r14
  __int64 *v11; // rax
  __int64 *v12; // r8
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  char *v17; // rcx
  int v18; // ecx
  _QWORD *v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // xmm0_8
  unsigned __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // [rsp+30h] [rbp-49h]
  __m128i v29; // [rsp+40h] [rbp-39h] BYREF
  int v30[4]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v31; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v33; // [rsp+80h] [rbp+7h] BYREF

  v7 = 2;
  v8 = 0;
  *((_QWORD *)&v33 + 1) = 0LL;
  v28 = 0;
  v9 = _Mtx_lock((_Mtx_t)a1);
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    __debugbreak();
LABEL_46:
    v18 = 1;
    goto LABEL_17;
  }
  v10 = (__int64 **)(a1 + 80);
  v3 = (__int64 *)*((_QWORD *)a1 + 10);
  v11 = (__int64 *)v3[1];
  v12 = v3;
  v2 = -1;
  if ( !*((_BYTE *)v11 + 25) )
  {
    v29 = *a2;
    v4 = v29.m128i_u64[1];
    while ( 1 )
    {
      v13 = v11 + 4;
      v14 = v11[6];
      if ( (unsigned __int64)v11[7] >= 8 )
        v13 = (_QWORD *)*v13;
      v15 = v11[6];
      if ( v4 < v14 )
        v15 = v4;
      v16 = v29.m128i_i64[0];
      if ( v15 )
      {
        v17 = (char *)v13 - v29.m128i_i64[0];
        while ( *(_WORD *)&v17[v16] >= *(_WORD *)v16 )
        {
          if ( *(_WORD *)&v17[v16] > *(_WORD *)v16 )
            goto LABEL_46;
          if ( v15 == 1 )
            goto LABEL_9;
          --v15;
          v16 += 2LL;
        }
        v18 = v2;
LABEL_17:
        if ( v18 < 0 )
        {
LABEL_18:
          v11 = (__int64 *)v11[2];
          goto LABEL_19;
        }
      }
      else
      {
LABEL_9:
        if ( v14 < v4 )
          goto LABEL_18;
      }
      v12 = v11;
      v11 = (__int64 *)*v11;
LABEL_19:
      if ( *((_BYTE *)v11 + 25) )
      {
        v10 = (__int64 **)(a1 + 80);
        break;
      }
    }
  }
  if ( *((_BYTE *)v12 + 25) )
    goto LABEL_36;
  v19 = v12 + 4;
  v20 = v12[6];
  if ( (unsigned __int64)v12[7] >= 8 )
    v19 = (_QWORD *)*v19;
  v31 = *a2;
  v21 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v22 = v21;
  if ( v20 < v21 )
    v22 = v20;
  if ( !v22 )
  {
LABEL_27:
    if ( v21 >= v20 )
      goto LABEL_37;
LABEL_36:
    v12 = v3;
    goto LABEL_37;
  }
  v23 = v31.m128i_i64[0] - (_QWORD)v19;
  while ( *(_WORD *)((char *)v19 + v23) >= *(_WORD *)v19 )
  {
    if ( *(_WORD *)((char *)v19 + v23) > *(_WORD *)v19 )
    {
      v2 = 1;
      break;
    }
    if ( v22 == 1 )
      goto LABEL_27;
    --v22;
    v19 = (_QWORD *)((char *)v19 + 2);
  }
  if ( v2 < 0 )
    goto LABEL_36;
LABEL_37:
  if ( v12 != *v10 )
  {
    v28 = 1;
    v33 = *((_OWORD *)v12 + 4);
    v8 = BYTE4(v33);
    v7 = v33;
  }
  _Mtx_unlock((_Mtx_t)a1);
  if ( !v28 )
  {
    Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo(*((_QWORD *)a1 + 17), &v31);
    v29 = *a2;
    LODWORD(v33) = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v29);
    BYTE4(v33) = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(&v31.m128i_u64[1]);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v32, a1);
    std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<void>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::_Emplace<std::wstring_view &,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation &>(
      v10,
      &v29,
      a2,
      &v33);
    v7 = v33;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
    {
      v30[0] = v7;
      v29.m128i_i64[0] = a2->m128i_i64[0];
      v29.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        v25,
        byte_1803AF284,
        v26,
        v27,
        v29.m128i_i64,
        (__int64)v30);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v32);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v31.m128i_i64[1]);
    v8 = BYTE4(v33);
  }
  if ( !v8 )
    return 0;
  if ( v7 == 2 )
    return a1[128];
  return v7 == 1;
}
