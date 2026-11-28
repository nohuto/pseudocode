/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x18016BC84
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016BC10 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801D4640 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@A.c)
 *     ?SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x180205C00 (-SendAgentMessage@IAgentIoReceiver@Diagnostics@Microsoft@@UEAAJAEAVAgentTransport@23@VAgentMessa.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace@AEB_JH@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@_N@1@AEB_J$$QEAH@Z @ 0x1802067F0 (--$_Emplace@AEB_JH@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@.c)
 *     ??$_Find_lower_bound@_J@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@std@@@1@AEB_J@Z @ 0x1802068FC (--$_Find_lower_bound@_J@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1802079CC (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x180208898 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::AgentTransport::SendAgentMessage(__int64 a1, char a2, __int128 **a3, ...)
{
  int v6; // ecx
  __int128 *i; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  const char *v11; // r9
  __int128 *v12; // rbx
  __int128 *v13; // r15
  int v14; // esi
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v21; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+B8h] [rbp+48h]
  va_list va1; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  if ( *(_BYTE *)(a1 + 248) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A2C4E);
    return 2277838891LL;
  }
  else
  {
    v6 = 0;
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( !*(_QWORD *)i )
      {
        v8 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v8;
      }
      v6 += *(_DWORD *)i;
    }
    LOBYTE(v15) = 1;
    BYTE1(v15) = a2;
    HIDWORD(v15) = v6;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v17,
      (struct _Mtx_internal_imp_t *)(a1 + 112));
    *(_QWORD *)&v16 = 8LL;
    *((_QWORD *)&v16 + 1) = &v15;
    v9 = v22;
    v10 = Microsoft::Diagnostics::AgentTransport::Send(a1, &v16, v22);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
      return v8;
    }
    if ( v9 != -1 )
    {
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                        a1 + 192,
                        &v21,
                        (__int64 *)va) != *(_QWORD *)(a1 + 192) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x289,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          v11);
      v21 = 1;
      std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Emplace<__int64 const &,int>(
        a1 + 192,
        v18,
        (__int64 *)va,
        &v21,
        v15);
      v9 = v22;
    }
    v12 = *a3;
    v13 = a3[1];
    while ( v12 != v13 )
    {
      v16 = *v12;
      v14 = Microsoft::Diagnostics::AgentTransport::Send(a1, &v16, v9);
      if ( v14 < 0 )
        goto LABEL_27;
      if ( v9 != -1 )
      {
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Find_lower_bound<__int64>(
          a1 + 192,
          v18,
          (__int64 *)va);
        if ( *(_BYTE *)(v19 + 25) || v9 < *(_QWORD *)(v19 + 32) )
        {
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x290,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            (const char *)(unsigned int)v14);
          v8 = v14;
          goto LABEL_28;
        }
        ++*(_DWORD *)(v19 + 40);
      }
      ++v12;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    return 0LL;
  }
}
