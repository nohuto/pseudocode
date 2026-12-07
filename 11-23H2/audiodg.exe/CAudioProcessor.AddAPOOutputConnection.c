/*
 * XREFs of ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA_KAEBQEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@Z
 *     ?Add@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAA_KAEBQEAVCConnectionNode@@@Z
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?FindConnectionIndex@CAudioProcessor@@AEAAJAEBV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@PEBVCConnectionNode@@AEA_K@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateConnection@CAudioProcessor@@IEAAJPEAVCConnectionNode@@PEAUIAudioProcessingObject@@PEAUAPO_REG_PROPERTIES@@PEAV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@_N@Z
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioProcessor::AddAPOOutputConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  unsigned int v9; // edi
  void *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 APOInList; // r8
  struct CConnectionNode *ConnectionInObjectCache; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r14d
  int v22; // eax
  void *v23; // rcx
  __int64 v25; // rdx
  void *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  void *v29; // rcx
  bool v30; // zf
  void *v31; // rcx
  LPVOID pv; // [rsp+30h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp-B0h] BYREF
  LPCRITICAL_SECTION v34; // [rsp+40h] [rbp-A8h] BYREF
  char v35; // [rsp+48h] [rbp-A0h]
  __int64 v36; // [rsp+50h] [rbp-98h] BYREF
  __int128 v37; // [rsp+58h] [rbp-90h] BYREF
  char v38; // [rsp+68h] [rbp-80h]
  struct CConnectionNode *v39; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v40; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-68h] BYREF
  _QWORD **v42; // [rsp+88h] [rbp-60h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-48h]
  char v44; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v46; // [rsp+100h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2592LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  if ( ((a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v25 = 2593LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v25 = 2594LL;
    goto LABEL_26;
  }
  pv = 0LL;
  lpVtbl = a3->lpVtbl;
  *(_QWORD *)&v37 = &pv;
  *((_QWORD *)&v37 + 1) = 0LL;
  v38 = 1;
  v9 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, char *))lpVtbl->GetRegistrationProperties)(
         a3,
         (char *)&v37 + 8);
  if ( v38 )
  {
    v10 = *(void **)v37;
    *(_QWORD *)v37 = *((_QWORD *)&v37 + 1);
    if ( v10 )
    {
      CoTaskMemFree(v10);
    }
  }
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2597LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
LABEL_28:
    v26 = pv;
    pv = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    return v9;
  }
  v34 = (LPCRITICAL_SECTION)((char *)this + 88);
  v35 = 0;
  ATL::CCritSecLock::Lock(&v34);
  v11 = CAudioProcessor::ValidateTransactionState(this, a2);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2602LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v11);
LABEL_31:
    if ( v35 )
    {
      LeaveCriticalSection(v34);
    }
    goto LABEL_28;
  }
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD ***, _QWORD))(**((_QWORD **)this + 99) + 24LL))(
    *((_QWORD *)this + 99),
    &lpCriticalSection,
    &v42,
    0LL);
  APOInList = CAudioProcessor::FindAPOInList(v12, v42, (__int64)a3, &v46);
  v36 = APOInList;
  if ( !APOInList )
  {
    APOInList = CAudioProcessor::FindAPOInList(v13, (_QWORD **)this + 22, (__int64)a3, &v46);
    v36 = APOInList;
    if ( !APOInList )
    {
      v27 = 2615LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      if ( v35 )
      {
        LeaveCriticalSection(v34);
      }
      v29 = pv;
      v30 = pv == 0LL;
      pv = 0LL;
      if ( !v30 )
      {
        CoTaskMemFree(v29);
      }
      return 2289827866LL;
    }
  }
  if ( *(_QWORD *)(APOInList + 168) == *((_DWORD *)pv + 266) )
  {
    v9 = -2005139429;
    v28 = 2619LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
LABEL_39:
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
    goto LABEL_31;
  }
  ConnectionInObjectCache = CAudioProcessor::FindConnectionInObjectCache(this, a4);
  v17 = (__int64)ConnectionInObjectCache;
  v39 = ConnectionInObjectCache;
  if ( !ConnectionInObjectCache )
  {
    v27 = 2623LL;
    goto LABEL_42;
  }
  if ( (int)CAudioProcessor::FindConnectionIndex(v16, (_QWORD *)(v36 + 160), (__int64)ConnectionInObjectCache, &v46) >= 0 )
  {
    v9 = -2147024809;
    v28 = 2627LL;
    goto LABEL_37;
  }
  v20 = CAudioProcessor::ValidateConnection(v18, v17, v19, (__int64)pv, (__int64 **)(v36 + 128));
  v21 = v20;
  if ( v20 >= 0 )
  {
    v40 = ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Add((_QWORD *)(v36 + 160), &v39);
    *(_QWORD *)&v37 = &v36;
    *((_QWORD *)&v37 + 1) = &v40;
    v43 = v37;
    v44 = 1;
    v41 = ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Add(
            (_QWORD *)(v36 + 288),
            (_QWORD *)(v17 + 104));
    *(_QWORD *)&v37 = &v36;
    *((_QWORD *)&v37 + 1) = &v41;
    v38 = 1;
    ++*(_DWORD *)(v17 + 12);
    *(_QWORD *)(v17 + 152) = this;
    v22 = CAudioProcessor::EvaluateConnectionOwnership(this, (struct CConnectionNode *)v17);
    v9 = v22;
    if ( v22 >= 0 )
    {
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      if ( v35 )
      {
        LeaveCriticalSection(v34);
      }
      v23 = pv;
      pv = 0LL;
      if ( v23 )
      {
        CoTaskMemFree(v23);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2647LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v22);
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt((_QWORD *)(v36 + 288), v41);
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt((_QWORD *)(v36 + 160), v40);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2631LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)(unsigned int)v20);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    lpCriticalSection = 0LL;
  }
  if ( v35 )
  {
    LeaveCriticalSection(v34);
  }
  v31 = pv;
  pv = 0LL;
  if ( v31 )
  {
    CoTaskMemFree(v31);
  }
  return v21;
}
