/*
 * XREFs of ??1DXGGLOBAL@@EEAA@XZ
 * Callers:
 *     ??_GDXGGLOBAL@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1AUTOEXPANDALLOCATION@@QEAA@XZ
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DXGBLACKBOX@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ??1HMGRTABLE@@QEAA@XZ
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ??1REMOTE_VSYNC@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     ?Release@DXGMMS_EXPORT@@QEAAJXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?Stop@LongPowerButtonHoldListener@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McGenEventUnregister_EtwUnregister
 */

void __fastcall DXGGLOBAL::~DXGGLOBAL(DXGGLOBAL *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  DXGMMS_EXPORT **v5; // rbx
  DXGMMS_EXPORT *v6; // rdi
  void *v7; // rbx
  _ERESOURCE *v8; // rcx
  DXGDIAGNOSTICS *v9; // rcx
  DXGDIAGNOSTICS *v10; // rcx
  void *v11; // rbx
  struct DXGPROCESS *v12; // rcx
  void *v13; // rcx
  ULONG v14; // ebx
  ULONG v15; // ebx
  void *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  void *v19; // rcx
  _QWORD *v20; // rcx
  ReferenceCounted *v21; // rcx

  v3 = 2LL;
  *(_QWORD *)this = &DXGGLOBAL::`vftable';
  v5 = (DXGMMS_EXPORT **)DXGGLOBAL::m_pDxgmmsExport;
  do
  {
    v6 = *v5;
    if ( *v5 )
    {
      DXGMMS_EXPORT::Release(*v5);
      operator delete(v6);
    }
    *v5++ = 0LL;
    --v3;
  }
  while ( v3 );
  if ( *((_BYTE *)this + 1347) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 160));
  }
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    HMGRTABLE::~HMGRTABLE(*((void ***)this + 4));
    operator delete(v7);
  }
  v8 = (_ERESOURCE *)*((_QWORD *)this + 75);
  *((_QWORD *)this + 4) = 0LL;
  if ( v8 )
  {
    ExDeleteResourceLite(v8);
    operator delete(*((void **)this + 75));
    *((_QWORD *)this + 75) = 0LL;
  }
  v9 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 116);
  if ( v9 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v9);
    *((_QWORD *)this + 116) = 0LL;
  }
  v10 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 117);
  if ( v10 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v10);
    *((_QWORD *)this + 117) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 118);
  if ( v11 )
  {
    DXGSESSIONMGR::~DXGSESSIONMGR(*((DXGSESSIONMGR **)this + 118), a2, a3);
    operator delete(v11);
    *((_QWORD *)this + 118) = 0LL;
  }
  if ( *((_BYTE *)this + 1345) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1136));
    *((_BYTE *)this + 1345) = 0;
  }
  if ( *((_BYTE *)this + 1346) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1232));
    *((_BYTE *)this + 1346) = 0;
  }
  v12 = (struct DXGPROCESS *)*((_QWORD *)this + 171);
  if ( v12 )
  {
    DXGPROCESS::DestroyDxgProcess(v12);
    *((_QWORD *)this + 171) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 38069);
  if ( v13 )
  {
    operator delete(v13);
    *((_QWORD *)this + 38069) = 0LL;
  }
  if ( *((_QWORD *)this + 108) )
  {
    v14 = RtlNumberOfClearBits((PRTL_BITMAP)this + 52);
    if ( v14 != (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
    {
      WdLogSingleEntry1(1LL, 1506LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_GlobalAdapterOrdinalMap) == GetMaximumGlobalAdapterCount()",
        1506LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v15 = RtlNumberOfClearBits((PRTL_BITMAP)this + 53);
    if ( v15 != 1024 - (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
    {
      WdLogSingleEntry1(1LL, 1507LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_SessionizedAdapterOrdinalMap) == ((MAX_ADAPTERS_CEILING) - GetMaximumGlobalAdapterCount())",
        1507LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RtlInitializeBitMap((PRTL_BITMAP)this + 52, 0LL, 0);
    RtlInitializeBitMap((PRTL_BITMAP)this + 53, 0LL, 0);
    operator delete(*((void **)this + 108));
    *((_QWORD *)this + 108) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 187);
  if ( v16 )
  {
    QDC_CACHE::~QDC_CACHE(*((QDC_CACHE **)this + 187));
    operator delete(v16);
    *((_QWORD *)this + 187) = 0LL;
  }
  v17 = *((_QWORD *)this + 240);
  if ( v17 )
  {
    ExUnsubscribeWnfStateChange(v17, a2, a3);
    *((_QWORD *)this + 240) = 0LL;
  }
  v18 = *((_QWORD *)this + 263);
  if ( v18 )
  {
    ExUnsubscribeWnfStateChange(v18, a2, a3);
    *((_QWORD *)this + 263) = 0LL;
  }
  v19 = (void *)*((_QWORD *)this + 264);
  if ( v19 )
  {
    PoUnregisterPowerSettingCallback(v19);
    *((_QWORD *)this + 264) = 0LL;
  }
  if ( *((_DWORD *)this + 531) )
  {
    McGenEventUnregister_EtwUnregister(SLEEPSTUDY_ETW_PROVIDER_Context);
    *((_DWORD *)this + 531) = 0;
  }
  if ( !KeCancelTimer((PKTIMER)((char *)this + 1936)) )
  {
    KeFlushQueuedDpcs();
  }
  operator delete(*((void **)this + 38059));
  v20 = (_QWORD *)*((_QWORD *)this + 214);
  if ( v20 )
  {
    DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v20);
  }
  v21 = (ReferenceCounted *)*((_QWORD *)this + 38096);
  if ( v21 )
  {
    ReferenceCounted::Release(v21);
    *((_QWORD *)this + 38096) = 0LL;
  }
  if ( *((_BYTE *)this + 305000) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 305008));
  }
  if ( *((_DWORD *)this + 89) != *((_DWORD *)this + 88) )
  {
    WdLogSingleEntry1(1LL, 1588LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ShareHandleTable.IsEmpty()", 1588LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 73) != (DXGGLOBAL *)((char *)this + 584) )
  {
    WdLogSingleEntry1(1LL, 1589LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SyncObjectList.IsEmpty()", 1589LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 82) != (DXGGLOBAL *)((char *)this + 656) )
  {
    WdLogSingleEntry1(1LL, 1590LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_KeyedMutexList.IsEmpty()", 1590LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 96) != (DXGGLOBAL *)((char *)this + 768) )
  {
    WdLogSingleEntry1(1LL, 1591LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_AdapterList.IsEmpty()", 1591LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 228) != (DXGGLOBAL *)((char *)this + 1824) )
  {
    WdLogSingleEntry1(1LL, 1592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SharedPowerList.IsEmpty()", 1592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 189) )
  {
    WdLogSingleEntry1(1LL, 1593LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_UefiFrameData == NULL", 1593LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305296));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305104));
  CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE((DXGGLOBAL *)((char *)this + 304928));
  REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)this + 38104, 0LL);
  LongPowerButtonHoldListener::Stop((DXGGLOBAL *)((char *)this + 304672));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304696));
  DXGBLACKBOX::~DXGBLACKBOX((void **)this + 38076);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304560));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304488));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 2128));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1840));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 228);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1632));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 200);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1552));
  AUTOEXPANDALLOCATION::~AUTOEXPANDALLOCATION((DXGGLOBAL *)((char *)this + 1432));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1384));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 1064));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 992));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 784));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 96);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 720));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 672));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 82);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 608));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 73);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 536));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 52);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 368));
  operator delete(*((void **)this + 42));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 288));
}
