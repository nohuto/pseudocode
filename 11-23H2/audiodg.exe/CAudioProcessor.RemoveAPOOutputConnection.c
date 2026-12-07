/*
 * XREFs of ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?FindConnectionIndex@CAudioProcessor@@AEAAJAEBV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@PEBVCConnectionNode@@AEA_K@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioProcessor::RemoveAPOOutputConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 APOInList; // rsi
  __int64 v13; // r8
  struct CConnectionNode *ConnectionInObjectCache; // rax
  __int64 v15; // rcx
  struct CConnectionNode *v16; // rbx
  int ConnectionIndex; // eax
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  _QWORD **v24; // [rsp+38h] [rbp-18h] BYREF
  LPCRITICAL_SECTION v25; // [rsp+40h] [rbp-10h] BYREF
  char v26; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp+30h] BYREF

  if ( !a3 )
  {
    v9 = -2147024809;
    v21 = 2693LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
    return v9;
  }
  if ( ((a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = -2147024890;
    v21 = 2694LL;
    goto LABEL_17;
  }
  if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = -2147024890;
    v21 = 2695LL;
    goto LABEL_17;
  }
  v26 = 0;
  v25 = (LPCRITICAL_SECTION)((char *)this + 88);
  ATL::CCritSecLock::Lock(&v25);
  v8 = CAudioProcessor::ValidateTransactionState(this, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2700LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v8);
LABEL_18:
    ATL::CCritSecLock::~CCritSecLock(&v25);
    return v9;
  }
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD ***, _QWORD))(**((_QWORD **)this + 99) + 24LL))(
    *((_QWORD *)this + 99),
    &lpCriticalSection,
    &v24,
    0LL);
  APOInList = CAudioProcessor::FindAPOInList(v10, v24, (__int64)a3, &v23);
  if ( !APOInList )
  {
    APOInList = CAudioProcessor::FindAPOInList(v11, (_QWORD **)this + 22, v13, &v23);
    if ( !APOInList )
    {
      v22 = 2713LL;
LABEL_24:
      v9 = -2005139430;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&lpCriticalSection);
      goto LABEL_18;
    }
  }
  ConnectionInObjectCache = CAudioProcessor::FindConnectionInObjectCache(this, a4);
  v16 = ConnectionInObjectCache;
  if ( !ConnectionInObjectCache )
  {
    v22 = 2716LL;
    goto LABEL_24;
  }
  ConnectionIndex = CAudioProcessor::FindConnectionIndex(
                      v15,
                      (_QWORD *)(APOInList + 160),
                      (__int64)ConnectionInObjectCache,
                      &v23);
  v18 = ConnectionIndex;
  if ( ConnectionIndex < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2720LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)ConnectionIndex);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&lpCriticalSection);
    v9 = v18;
    goto LABEL_18;
  }
  ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt((_QWORD *)(APOInList + 160), v23);
  ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt((_QWORD *)(APOInList + 288), v23);
  --*((_DWORD *)v16 + 3);
  v19 = CAudioProcessor::EvaluateConnectionOwnership(this, v16);
  v9 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2727LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v19);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
    goto LABEL_18;
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  if ( v26 )
  {
    LeaveCriticalSection(v25);
  }
  return 0LL;
}
