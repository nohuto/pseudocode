/*
 * XREFs of ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_98875cb7b650817bfd28d2b98d662752__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@34@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::RefreshLicenseStatus(AtmosCheck *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r14
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  int CurrentEndpointsUnderLock; // eax
  unsigned int v10; // esi
  char *v11; // rbx
  bool v12; // r12
  char *v13; // rsi
  __int64 i; // rbx
  char *v15; // rax
  int v16; // eax
  unsigned int v17; // r13d
  bool v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r13d
  bool v23; // [rsp+40h] [rbp-49h] BYREF
  bool v24[7]; // [rsp+41h] [rbp-48h] BYREF
  __int128 v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h]
  const WCHAR *v27; // [rsp+60h] [rbp-29h] BYREF
  const WCHAR *v28; // [rsp+68h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+70h] [rbp-19h] BYREF
  const unsigned __int16 *v30; // [rsp+90h] [rbp+7h]
  int v31; // [rsp+98h] [rbp+Fh]
  int v32; // [rsp+9Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = a2;
  v4 = -1LL;
  if ( CompareStringOrdinal(a2, -1, L"{00000000-0000-0000-0000-000000000000}", -1, 1) == 2 )
  {
    AtmosCheck::RefreshPlatformLicenses(this);
    return 0LL;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    v5 = -2147418113;
    v6 = 2563LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !*((_BYTE *)this + 249) )
  {
    v5 = -2147467259;
    v6 = 2564LL;
    goto LABEL_5;
  }
  v8 = AtmosCheck::MapSubtypeToCommonTechIndex(this, v2);
  if ( v8 == -1 )
  {
    v5 = -2147024809;
    v6 = 2569LL;
    goto LABEL_5;
  }
  if ( !*((_BYTE *)this + 72 * v8 + 304) )
  {
    v5 = -2147024809;
    v6 = 2570LL;
    goto LABEL_5;
  }
  v25 = 0LL;
  v26 = 0LL;
  CurrentEndpointsUnderLock = AtmosCheck::GetCurrentEndpointsUnderLock((__int64)this, (__int64 *)&v25);
  v10 = CurrentEndpointsUnderLock;
  if ( CurrentEndpointsUnderLock >= 0 )
  {
    v12 = 0;
    v13 = (char *)v25;
    for ( i = v25; i != *((_QWORD *)&v25 + 1); i += 32LL )
    {
      v23 = 0;
      v15 = (char *)std::wstring::c_str(i);
      v16 = AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype(this, v15, v2, &v23);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2580LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v16);
        if ( v13 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v13, *((__int64 *)&v25 + 1));
          std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v26 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFE0uLL));
        }
        return v17;
      }
      v18 = v23;
      if ( (unsigned int)CallbackContext > 5 )
      {
        v27 = (const WCHAR *)std::wstring::c_str(i);
        v24[0] = v18;
        v28 = v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
          v19,
          byte_1801AC63B,
          v20,
          v21,
          &v28,
          (__int64)v24,
          &v27,
          (__int64)&v23);
      }
      v12 = v12 || v18;
    }
    if ( v12 )
    {
      AtmosCheck::UpdateLicenseRefreshTimer(this);
      if ( *((_QWORD *)this + 5) )
      {
        if ( (unsigned int)CallbackContext > 5 )
        {
          if ( v2 )
          {
            do
            {
              ++v4;
            }
            while ( v2[v4] );
            v22 = 2 * v4 + 2;
          }
          else
          {
            v2 = &LocaleName;
            v22 = 2;
          }
          v30 = v2;
          v31 = v22;
          v32 = 0;
          tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, byte_1801ABE4C, 0LL, 0LL, 3u, &v29);
        }
        (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
      }
    }
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v13, *((__int64 *)&v25 + 1));
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v26 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2574LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)(unsigned int)CurrentEndpointsUnderLock);
  v11 = (char *)v25;
  if ( (_QWORD)v25 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v25, *((__int64 *)&v25 + 1));
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)((v26 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFE0uLL));
  }
  return v10;
}
