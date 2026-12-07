/*
 * XREFs of ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_98875cb7b650817bfd28d2b98d662752__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::RefreshLicenseStatus(AtmosCheck *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  int CurrentEndpointsUnderLock; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r14
  _QWORD *i; // rbx
  unsigned __int16 *v14; // rax
  int v15; // eax
  unsigned int v16; // r12d
  char v17; // r12
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  const WCHAR *v21; // [rsp+90h] [rbp+40h] BYREF
  const WCHAR *v22; // [rsp+98h] [rbp+48h] BYREF

  if ( CompareStringOrdinal(a2, -1, L"{00000000-0000-0000-0000-000000000000}", -1, 1) != 2 )
  {
    if ( *((_BYTE *)this + 96) )
    {
      if ( *((_BYTE *)this + 217) )
      {
        v7 = AtmosCheck::MapSubtypeToCommonTechIndex(this, a2);
        if ( v7 == -1 )
        {
          v4 = -2147024809;
          v5 = 2221LL;
        }
        else
        {
          if ( *((_BYTE *)this + 48 * v7 + 272) )
          {
            v18 = 0LL;
            v19 = 0LL;
            CurrentEndpointsUnderLock = AtmosCheck::GetCurrentEndpointsUnderLock((__int64)this, &v18);
            v4 = CurrentEndpointsUnderLock;
            if ( CurrentEndpointsUnderLock >= 0 )
            {
              v12 = 0;
              for ( i = (_QWORD *)v18; i != *((_QWORD **)&v18 + 1); i += 4 )
              {
                LOBYTE(v21) = 0;
                v14 = (unsigned __int16 *)std::wstring::c_str(i);
                v15 = AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype(this, v14, a2, (bool *)&v21);
                v16 = v15;
                if ( v15 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2232LL,
                    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
                    (const char *)(unsigned int)v15);
                  v4 = v16;
                  goto LABEL_25;
                }
                v17 = (char)v21;
                if ( (unsigned int)dword_1801CD2B8 > 5 )
                {
                  v22 = a2;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
                    v9,
                    byte_1801992CD,
                    v10,
                    v11,
                    &v22,
                    (__int64)&v21);
                }
                if ( v12 || v17 )
                {
                  v12 = 1;
                }
              }
              if ( v12 && *((_QWORD *)this + 5) )
              {
                if ( (unsigned int)dword_1801CD2B8 > 5 )
                {
                  v21 = a2;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                    v9,
                    byte_180198F70,
                    v10,
                    v11,
                    &v21);
                }
                (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
              }
              if ( (_QWORD)v18 )
              {
                std::_Destroy_range<std::allocator<std::wstring>>(v18, *((__int64 *)&v18 + 1));
                std::_Deallocate<16,0>((void *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFE0uLL);
              }
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2226LL,
              (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
              (const char *)(unsigned int)CurrentEndpointsUnderLock);
LABEL_25:
            std::vector<std::wstring>::~vector<std::wstring>((__int64)&v18);
            return v4;
          }
          v4 = -2147024809;
          v5 = 2222LL;
        }
      }
      else
      {
        v4 = -2147467259;
        v5 = 2216LL;
      }
    }
    else
    {
      v4 = -2147418113;
      v5 = 2215LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)v4);
    return v4;
  }
  AtmosCheck::RefreshPlatformLicenses(this);
  return 0LL;
}
