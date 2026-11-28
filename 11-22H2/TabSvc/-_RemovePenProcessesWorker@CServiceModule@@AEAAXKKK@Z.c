/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000A260
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003390 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000A040 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001DDE0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180011442 (memcpy_0.c)
 *     memset_0 @ 0x18001144E (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x1800203A0 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ecx
  int v11; // eax
  char v12; // r15
  char v13; // r13
  int v14; // r14d
  int v15; // r12d
  __int64 v16; // rbp
  char v17; // r11
  _QWORD *v18; // rbx
  int v19; // r10d
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int16 v24; // ax
  __int64 v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  BOOL v40; // [rsp+90h] [rbp+8h]
  int v41; // [rsp+98h] [rbp+10h]
  int v42; // [rsp+A0h] [rbp+18h] BYREF
  int v43; // [rsp+A8h] [rbp+20h]

  v43 = a4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v42 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      (int)&unk_18003350A,
      v8,
      v9,
      (__int64)&v42);
  }
  v10 = a3 & 2;
  v11 = a3 & 4;
  v12 = a3 & 1;
  v41 = v10;
  v13 = a2 & 1;
  v14 = a3 & 8;
  v15 = a2 & 2;
  v16 = 0LL;
  if ( *((_DWORD *)this + 95) )
  {
    v40 = v11 != 0;
    do
    {
      v17 = 0;
      v18 = *(_QWORD **)(8 * v16 + *((_QWORD *)this + 46));
      v19 = *((_DWORD *)v18 + 8);
      if ( v12 )
      {
        v20 = *((_DWORD *)this + 71);
        v21 = 0LL;
        if ( v20 )
        {
          while ( 1 )
          {
            v22 = *(_QWORD *)(8 * v21 + *((_QWORD *)this + 34));
            if ( *(_DWORD *)(v22 + 4) == v19 )
              break;
            v21 = (unsigned int)(v21 + 1);
            if ( (unsigned int)v21 >= v20 )
              goto LABEL_15;
          }
          v17 = *(_BYTE *)(v22 + 8);
        }
LABEL_15:
        v10 = v41;
      }
      if ( v40 == (v19 == v43) )
      {
        if ( v10 )
        {
          v23 = 0LL;
          while ( 1 )
          {
            v24 = *((_WORD *)v18 + v23++ + 279);
            if ( v24 != aDefault[v23 - 1] )
              break;
            if ( v23 == 8 )
              goto LABEL_21;
          }
        }
        else
        {
LABEL_21:
          if ( (!v12 || !*(_DWORD *)(*v18 + 12LL) && !v17)
            && (!v14
             || (*(unsigned int (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v18 + 56LL))(*v18, L"Default")) )
          {
            if ( v13 && *((_DWORD *)v18 + 270) == 1 )
            {
              if ( (unsigned int)dword_18003B180 > 5 )
              {
                if ( (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    v25,
                    (int)&unk_180033ECD);
                if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    v26,
                    (int)&unk_1800340CD);
              }
              if ( v18[141] )
              {
                v27 = (void *)v18[142];
                if ( v27 )
                {
                  SetEvent(v27);
                  WaitForSingleObject((HANDLE)v18[141], 0xFFFFFFFF);
                }
              }
              v28 = (void *)v18[141];
              if ( v28 )
              {
                CloseHandle(v28);
                v18[141] = 0LL;
              }
              v29 = (void *)v18[142];
              if ( v29 )
              {
                CloseHandle(v29);
                v18[142] = 0LL;
              }
              if ( v18[139] && v18[140] )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                {
                  WPP_SF_s(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    19LL,
                    ATL::Sids::SecurityNTAuthority.SubAuthority,
                    "PENSERVICE_CPenProcess::Stop");
                }
                SetEvent((HANDLE)v18[139]);
                if ( WaitForSingleObject((HANDLE)v18[136], 0xBB8u) )
                  TerminateProcess((HANDLE)v18[136], 0);
              }
              *((_DWORD *)v18 + 270) = 2;
            }
            if ( v15 )
              CPenProcess::Relinquish((CPenProcess *)v18);
            if ( *((_DWORD *)v18 + 270) != 1 )
            {
              v30 = *((_DWORD *)this + 95);
              if ( (unsigned int)v16 < v30 - 1 )
                memcpy_0(
                  (void *)(8 * v16 + *((_QWORD *)this + 46)),
                  (const void *)(*((_QWORD *)this + 46) + 8LL * (unsigned int)(v16 + 1)),
                  (unsigned int)(8 * (v30 - v16) - 8));
              --*((_DWORD *)this + 95);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 286, 0xFFFFFFFF) == 1 )
              {
                if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    v31,
                    (int)&unk_1800340CD);
                if ( v18[141] )
                {
                  v32 = (void *)v18[142];
                  if ( v32 )
                  {
                    SetEvent(v32);
                    WaitForSingleObject((HANDLE)v18[141], 0xFFFFFFFF);
                  }
                }
                v33 = (void *)v18[141];
                if ( v33 )
                {
                  CloseHandle(v33);
                  v18[141] = 0LL;
                }
                v34 = (void *)v18[142];
                if ( v34 )
                {
                  CloseHandle(v34);
                  v18[142] = 0LL;
                }
                *((_DWORD *)v18 + 270) = 487424;
                *((_DWORD *)v18 + 8) = 0;
                v35 = (void *)v18[138];
                if ( v35 )
                {
                  CloseHandle(v35);
                  v18[138] = 0LL;
                }
                v36 = (void *)v18[136];
                if ( v36 )
                {
                  CloseHandle(v36);
                  v18[136] = 0LL;
                }
                v37 = (void *)v18[137];
                if ( v37 )
                {
                  ReleaseMutex(v37);
                  CloseHandle((HANDLE)v18[137]);
                  v18[137] = 0LL;
                }
                v38 = (void *)v18[139];
                if ( v38 )
                {
                  CloseHandle(v38);
                  v18[139] = 0LL;
                }
                v39 = (void *)v18[140];
                if ( v39 )
                {
                  CloseHandle(v39);
                  v18[140] = 0LL;
                }
                memset_0((char *)v18 + 36, 0, 0x208uLL);
                memset_0((char *)v18 + 558, 0, 0x208uLL);
                operator delete(v18);
              }
              goto LABEL_77;
            }
          }
        }
      }
      v16 = (unsigned int)(v16 + 1);
LABEL_77:
      v10 = v41;
    }
    while ( (unsigned int)v16 < *((_DWORD *)this + 95) );
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
