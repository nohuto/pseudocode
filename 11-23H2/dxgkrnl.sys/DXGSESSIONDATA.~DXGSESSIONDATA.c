/*
 * XREFs of ??1DXGSESSIONDATA@@QEAA@XZ
 * Callers:
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 * Callees:
 *     ??1DispBrokerClient@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ?CleanupForSession@DXGVALIDATION@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall DXGSESSIONDATA::~DXGSESSIONDATA(DXGSESSIONDATA *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  OUTPUTDUPL_SESSION_MGR *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  struct DXGGLOBAL *Global; // rax
  void *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  _QWORD *v12; // rax
  _KEVENT *v13; // rcx
  char *v14; // rcx
  void *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdx

  v4 = *((_QWORD *)this + 2343);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a2, a3);
    *((_QWORD *)this + 2343) = 0LL;
  }
  v5 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v5, a2, a3);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2316) = 0LL;
  *((_QWORD *)this + 2317) = 0LL;
  if ( *((_DWORD *)this + 4738) )
  {
    WdLogSingleEntry1(1LL, 3417LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_cVailGuestReference", 3417LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 2370) )
  {
    WdLogSingleEntry1(1LL, 3418LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"nullptr == m_pVailGuestObject",
      3418LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2322) != (DXGSESSIONDATA *)((char *)this + 18576) )
  {
    WdLogSingleEntry1(1LL, 3423LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionAdapterListHead)",
      3423LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2324) != (DXGSESSIONDATA *)((char *)this + 18592) )
  {
    WdLogSingleEntry1(1LL, 3424LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionViewListHead)",
      3424LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 4630) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *((_WORD *)this + 9317) )
  {
    WdLogSingleEntry1(1LL, 3431LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_NumDeviceInBatch == 0", 3431LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = (void *)*((_QWORD *)this + 2330);
  if ( v6 )
  {
    operator delete(v6);
    *((_WORD *)this + 9316) = 0;
    *((_QWORD *)this + 2330) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 2331);
  *((_QWORD *)this + 2332) = 0LL;
  ObfDereferenceObject(v7);
  if ( *((_QWORD *)this + 2339) )
  {
    WdLogSingleEntry1(1LL, 3442LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DwmProcess == nullptr", 3442LL, 0LL, 0LL, 0LL, 0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::CleanupForSession((struct DXGGLOBAL *)((char *)Global + 1684), this);
  v9 = (void *)*((_QWORD *)this + 2342);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 2342) = 0LL;
    *((_DWORD *)this + 4682) = 0;
  }
  while ( 1 )
  {
    v10 = *((_DWORD *)this + 4690);
    if ( !v10 )
    {
      break;
    }
    v11 = (unsigned int)(v10 - 1);
    *((_DWORD *)this + 4690) = v11;
    v12 = (_QWORD *)(*((_QWORD *)this + 2346) + 32 * v11);
    if ( v12[1] )
    {
      v16 = v12[2];
      if ( *(_QWORD **)(v16 + 8) != v12 + 2 || (v17 = (_QWORD *)v12[3], (_QWORD *)*v17 != v12 + 2) )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      --*(_DWORD *)(v12[1] + 4LL);
    }
  }
  v13 = (_KEVENT *)*((_QWORD *)this + 2344);
  *((_DWORD *)this + 4690) = -1;
  if ( v13 )
  {
    KeSetEvent(v13, 0, 0);
    ObfDereferenceObject(*((PVOID *)this + 2344));
    *((_QWORD *)this + 2344) = 0LL;
  }
  v14 = (char *)*((_QWORD *)this + 2346);
  if ( v14 != (char *)this + 18776 )
  {
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 2394);
  if ( v15 )
  {
    operator delete(v15);
  }
  if ( RtlNumberOfClearBits((PRTL_BITMAP)((char *)this + 19208)) != 2 )
  {
    WdLogSingleEntry1(1LL, 3498LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"RtlNumberOfClearBits(&m_SessionAdapterOrdinalMap) == (MAX_SESSIONIZED_ADAPTERS_PER_SESSION)",
      3498LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19160));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19088));
  auto_rc<rc_buffer<DispBroker::AlpcRequest<8>>>::reset((ReferenceCounted **)this + 2385, 0LL);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19024));
  DispBrokerClient::~DispBrokerClient((DXGSESSIONDATA *)((char *)this + 18968));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18904));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18664));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 16));
}
