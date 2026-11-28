/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180090D0C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180007070 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180065D6C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x1800910F8 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800C4078 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801056B4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x18015B3A4 (--$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18033DBDC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  _OWORD *v4; // rsi
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // edi
  _OWORD *v8; // rsi
  signed int v9; // ebx
  unsigned int i; // edx
  __int64 result; // rax
  int v12; // r8d
  int v13; // r9d
  unsigned int j; // ebx
  const wchar_t *v15; // r8
  __int64 v16; // rsi
  wchar_t **v17; // rax
  PVOID v18; // rcx
  _BYTE *v19; // rcx
  wchar_t **v20; // rax
  PSRWLOCK v21; // rbx
  int v22; // edi
  char v23; // bl
  _DWORD *Ptr; // rcx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // r9
  _DWORD *v28; // rcx
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+20h] [rbp-88h]
  _BYTE v34[8]; // [rsp+30h] [rbp-78h] BYREF
  void *v35; // [rsp+38h] [rbp-70h] BYREF
  __int128 v36; // [rsp+40h] [rbp-68h] BYREF
  __int128 v37; // [rsp+50h] [rbp-58h] BYREF
  wchar_t *v38[3]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v4 = (_OWORD *)((char *)a2 + 24);
    if ( *((_QWORD *)a2 + 3) != __PAIR64__(*(unsigned int *)&EventTraceGuid.Data2, 1761466624)
      || *((_DWORD *)a2 + 8) != *(_DWORD *)EventTraceGuid.Data4
      || *((_DWORD *)a2 + 9) != *(_DWORD *)&EventTraceGuid.Data4[4]
      || *((_BYTE *)a2 + 45) != 67 )
    {
      if ( *((_WORD *)a2 + 20) == 0xFFFE
        && *((_WORD *)a2 + 23) == 0xFFFE
        && *((_BYTE *)a2 + 45) == 0xFE
        && *((_BYTE *)a2 + 42) == 1 )
      {
        v34[0] = 0;
        v21 = SRWLock + 16;
        AcquireSRWLockExclusive(SRWLock + 16);
        *(_QWORD *)&v36 = v21;
        v22 = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                (int)SRWLock + 200,
                (_DWORD)a2,
                *((_QWORD *)a2 + 12),
                *((unsigned __int16 *)a2 + 43),
                (__int64)v34,
                (__int64)&SRWLock[17]);
        v23 = v34[0];
        if ( v34[0] )
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
            (__int64 *)&SRWLock[27],
            (__int64)&v37,
            v4);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v36);
        if ( v22 < 0 )
        {
          Ptr = SRWLock[7].Ptr;
          if ( Ptr )
          {
            if ( *Ptr > 2u && (unsigned __int8)tlgKeywordOn(Ptr, 3LL) )
            {
              LODWORD(v35) = v22;
              *(_QWORD *)&v36 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                v25,
                (int)&unk_1803FAAF1,
                v26,
                v27,
                &v36,
                (__int64)&v35);
            }
          }
        }
        if ( v23 )
        {
          v28 = SRWLock[7].Ptr;
          if ( v28 )
          {
            if ( *v28 > 4u && (unsigned __int8)tlgKeywordOn(v28, 3LL) )
            {
              *(_QWORD *)&v36 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                v29,
                (unsigned int)&unk_1803FAB41,
                v30,
                v31,
                (__int64)&v36);
            }
          }
        }
      }
      return 0LL;
    }
    v5 = (_DWORD *)*((_QWORD *)a2 + 12);
    v6 = *((unsigned __int16 *)a2 + 43);
    if ( v6 < 4 )
    {
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
        (const char *)0x80070057LL,
        v33);
      result = 2147942487LL;
    }
    else
    {
      v7 = *v5;
      v8 = v5 + 1;
      v9 = v6 - 4;
      if ( (unsigned __int64)*((unsigned __int16 *)a2 + 43) - 4 >= 16 * (unsigned __int64)v7 )
      {
        std::make_unique<_GUID [0],0>(&v35, v7);
        for ( i = 0; i < v7; ++i )
        {
          if ( (unsigned __int64)v9 < 0x10 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)0x80070057LL,
              v33);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v35);
            return 2147942487LL;
          }
          *((_OWORD *)v35 + i) = *v8++;
          v9 -= 16;
        }
        std::wstring::wstring(v38, v8, ((unsigned __int64)v9 >> 1) - 1);
        for ( j = 0; j < v7; ++j )
        {
          v15 = (const wchar_t *)v38;
          if ( v39 >= 8 )
            v15 = v38[0];
          v16 = 16LL * j;
          Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
            SRWLock,
            (const struct _GUID *)((char *)v35 + v16),
            v15);
          v17 = v38;
          if ( v39 >= 8 )
            v17 = (wchar_t **)v38[0];
          *(_QWORD *)&v36 = v17;
          *((wchar_t **)&v36 + 1) = v38[2];
          v37 = v36;
          v18 = SRWLock[15].Ptr;
          if ( !v18 )
          {
            std::_Xbad_function_call();
            goto LABEL_33;
          }
          (*(void (__fastcall **)(PVOID, char *, __int128 *))(*(_QWORD *)v18 + 16LL))(v18, (char *)v35 + v16, &v37);
        }
        v19 = SRWLock[7].Ptr;
        if ( v19 && *(_DWORD *)v19 > 4u && (v19[16] & 3) != 0 && (*((_QWORD *)v19 + 3) & 3LL) == *((_QWORD *)v19 + 3) )
        {
          v20 = v38;
          if ( v39 >= 8 )
            v20 = (wchar_t **)v38[0];
          *(_QWORD *)&v36 = v20;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (_DWORD)v19,
            (unsigned int)&unk_1803FABC6,
            v12,
            v13,
            (__int64)&v36);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
        if ( v35 )
          operator delete[](v35);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
        (const char *)0x80070057LL,
        v33);
      result = 2147942487LL;
    }
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v32);
    return 2147942414LL;
  }
  return result;
}
