/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180211DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003914 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800AF0C0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800B0C2C (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800B2E68 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18010FC60 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA?AVAgentMessageType@23@XZ @ 0x180211828 (-GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA-AVAgentMessageType@23@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x180212B58 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        struct _Mtx_internal_imp_t *a3,
        int a4,
        ULONG_PTR a5)
{
  signed int v5; // esi
  __int64 *v8; // rdi
  ULONG_PTR v9; // r12
  _QWORD *v10; // rax
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(); // rax
  unsigned int v14; // ecx
  int v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // si
  const char *v22; // r9
  __int64 *v23; // rdx
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rax
  int CompletionCallback; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  void (__fastcall *v30)(__int64 *, __int64, __int128 *); // rsi
  __int64 v31; // rdx
  __int128 v32; // [rsp+40h] [rbp-58h] BYREF
  char v33; // [rsp+50h] [rbp-48h] BYREF
  char v34; // [rsp+51h] [rbp-47h] BYREF
  char v35; // [rsp+52h] [rbp-46h] BYREF
  _BYTE v36[5]; // [rsp+53h] [rbp-45h] BYREF
  struct _Mtx_internal_imp_t *v37; // [rsp+58h] [rbp-40h] BYREF
  std::_Ref_count_base *v38; // [rsp+60h] [rbp-38h]
  _QWORD v39[3]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v41; // [rsp+A8h] [rbp+10h] BYREF

  v5 = a4;
  if ( !a2 )
  {
    _o_terminate(a1, 0LL);
    __debugbreak();
    JUMPOUT(0x180212254LL);
  }
  v8 = (__int64 *)*((_QWORD *)a2 + 1);
  v39[2] = v8;
  v32 = 0LL;
  v9 = a5;
  v10 = Microsoft::Diagnostics::AgentTransport::IoCompletionCallback((__int64)a2, &v37, a3, a4, a5);
  v11 = (_DWORD *)*v10;
  v12 = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)&v32 = v11;
  v13 = (__int64 (__fastcall ***)())*((_QWORD *)&v32 + 1);
  *((_QWORD *)&v32 + 1) = v12;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
    v11 = (_DWORD *)v32;
  }
  if ( v38 )
  {
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v38);
    v11 = (_DWORD *)v32;
  }
  v14 = v9 + v11[22];
  if ( v14 <= v11[8] - v11[6] )
  {
    v11[22] = v14;
    v15 = 0;
  }
  else
  {
    v15 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  if ( a2[248] )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
    {
      v39[0] = v9;
      LODWORD(v41) = v5;
      v37 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v16,
        (int)&unk_1803EC900,
        v17,
        v18,
        (__int64)&v37,
        (__int64)&v41,
        (__int64)v39);
    }
    if ( *((_QWORD *)&v32 + 1) )
      std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v32 + 1));
    return;
  }
  if ( v5 )
  {
    v19 = *v8;
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    v20 = (unsigned int)v5;
    goto LABEL_22;
  }
  if ( v15 < 0 )
  {
    v19 = *v8;
    v20 = (unsigned int)v15;
LABEL_22:
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v19 + 32))(v8, v20, &v32);
    goto LABEL_48;
  }
  if ( !*Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v32, &v41)
    || *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v32, &v33) == 3 )
  {
    (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 8))(v8, &v32);
LABEL_48:
    if ( *((_QWORD *)&v32 + 1) )
      std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v32 + 1));
    return;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v32, &v34) == 2 )
  {
    if ( (_DWORD)v9 == *(_DWORD *)(v32 + 32) - *(_DWORD *)(v32 + 24) )
    {
      v21 = 0;
      if ( *(_QWORD *)(v32 + 96) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v39,
          (struct _Mtx_internal_imp_t *)(a2 + 112));
        v41 = *(_QWORD *)(v32 + 96);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 192,
          &v37,
          &v41);
        v23 = (__int64 *)v37;
        if ( v37 == *((struct _Mtx_internal_imp_t **)a2 + 24) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x31F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v22);
        v24 = *((_DWORD *)v37 + 10);
        if ( !v24 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x320,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v22);
        v25 = v24 - 1;
        *((_DWORD *)v37 + 10) = v25;
        if ( !v25 )
        {
          v26 = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>>::_Extract(
                  (_QWORD *)a2 + 24,
                  v23);
          std::_Deallocate<16,0>((char *)v26, 0x30uLL);
          v21 = 1;
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v39);
        if ( v21 )
          (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 16))(v8, &v32);
      }
      goto LABEL_48;
    }
    v19 = *v8;
    v20 = 2147942634LL;
    goto LABEL_22;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v32, &v35) != 1 )
  {
    v19 = *v8;
    v20 = 2147942413LL;
    goto LABEL_22;
  }
  if ( v9 )
  {
    LOBYTE(v41) = 0;
    CompletionCallback = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
                           (Microsoft::Diagnostics::AgentTransport *)a2,
                           (__int64 *)&v32,
                           (bool *)&v41);
    v20 = (unsigned int)CompletionCallback;
    if ( CompletionCallback >= 0 )
    {
      if ( (_BYTE)v41 )
      {
        v30 = *(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 24);
        LOBYTE(v31) = *Microsoft::Diagnostics::AgentTransport::GetCurrentMessageType((__int64)a2, v36, v28, v29);
        v30(v8, v31, &v32);
      }
      goto LABEL_48;
    }
    v19 = *v8;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 32))(v8, 2147943626LL, &v32);
  if ( *((_QWORD *)&v32 + 1) )
    std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v32 + 1));
}
