/*
 * XREFs of ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4APO_ACTIVATE_ORDER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AddTail@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 *     ?InsertBefore@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RegisterAPONotifications@CAPONode@@QEAAJXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAudioProcessor::ActivateAPO(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  void *v11; // r13
  __int64 v12; // r12
  __int64 v13; // r15
  CAPONode *v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r14
  char *v17; // rax
  unsigned __int64 v18; // r14
  __int64 v19; // r14
  int v20; // eax
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  char *v23; // rdx
  struct ATL::CAtlPlex ****v24; // r10
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 *v28; // rsi
  __int64 v29; // rcx
  unsigned __int16 *v30; // rdi
  int v31; // edx
  int v32; // edx
  __int64 *v33; // rax
  int v34[2]; // [rsp+20h] [rbp-568h]
  char *v35; // [rsp+28h] [rbp-560h]
  __int64 v36; // [rsp+30h] [rbp-558h]
  char *v37; // [rsp+40h] [rbp-548h] BYREF
  CAPONode *APOInList; // [rsp+48h] [rbp-540h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-538h] BYREF
  struct ATL::CAtlPlex **v40; // [rsp+58h] [rbp-530h] BYREF
  LPCRITICAL_SECTION v41; // [rsp+60h] [rbp-528h] BYREF
  char v42; // [rsp+68h] [rbp-520h]
  __int64 v43; // [rsp+70h] [rbp-518h] BYREF
  void *v44; // [rsp+78h] [rbp-510h] BYREF
  __int64 v45; // [rsp+80h] [rbp-508h]
  __int64 v46; // [rsp+88h] [rbp-500h]
  int v47; // [rsp+90h] [rbp-4F8h]
  __int128 v48; // [rsp+98h] [rbp-4F0h] BYREF
  int v49[2]; // [rsp+A8h] [rbp-4E0h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-4D8h]
  __int64 v51; // [rsp+B8h] [rbp-4D0h]
  int v52; // [rsp+C0h] [rbp-4C8h]
  __int64 v53; // [rsp+C8h] [rbp-4C0h]
  __int64 v54; // [rsp+D0h] [rbp-4B8h]
  __int64 *v55; // [rsp+D8h] [rbp-4B0h] BYREF
  CAPONode **p_APOInList; // [rsp+E8h] [rbp-4A0h]
  char v57; // [rsp+F0h] [rbp-498h]
  __int64 *v58; // [rsp+F8h] [rbp-490h] BYREF
  __int128 v59; // [rsp+128h] [rbp-460h]
  char v60; // [rsp+138h] [rbp-450h]
  unsigned __int16 v61[256]; // [rsp+140h] [rbp-448h] BYREF
  char v62[2]; // [rsp+340h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v53 = a4;
  v54 = a1;
  *(_QWORD *)&v48 = a1;
  p_APOInList = (CAPONode **)a4;
  if ( !a3 )
  {
    v26 = 1982LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1983LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( a5 > 1 )
  {
    v26 = 1984LL;
    goto LABEL_31;
  }
  v41 = (LPCRITICAL_SECTION)(a1 + 88);
  v42 = 0;
  ATL::CCritSecLock::Lock(&v41);
  v8 = CAudioProcessor::ValidateTransactionState((CAudioProcessor *)a1, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1990LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, __int64 **, _QWORD))(**(_QWORD **)(a1 + 792) + 24LL))(
      *(_QWORD *)(a1 + 792),
      &lpCriticalSection,
      &v55,
      0LL);
    APOInList = (CAPONode *)CAudioProcessor::FindAPOInList(v10, (_QWORD **)v55, a3, &v58);
    if ( !APOInList )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2001LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
LABEL_64:
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      if ( v42 )
      {
        LeaveCriticalSection(v41);
      }
      return 2289827866LL;
    }
    v11 = 0LL;
    v44 = 0LL;
    v12 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    *(_QWORD *)v49 = 0LL;
    v13 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0;
    v14 = APOInList;
    v15 = *((_QWORD *)APOInList + 17);
    v43 = v15;
    v16 = 0LL;
    while ( v16 < v15 )
    {
      if ( v16 >= *((_QWORD *)v14 + 17) )
      {
        ATL::AtlThrowImpl(-2147024809);
      }
      v37 = (char *)(*(_QWORD *)(*((_QWORD *)v14 + 16) + 8 * v16) + 64LL);
      ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        (unsigned __int64 *)&v44,
        v16++,
        (unsigned __int64 *)&v37);
      v14 = APOInList;
      v12 = v45;
      v11 = v44;
      v15 = v43;
    }
    v17 = (char *)*((_QWORD *)v14 + 21);
    v37 = v17;
    v18 = 0LL;
    while ( v18 < (unsigned __int64)v17 )
    {
      if ( v18 >= *((_QWORD *)v14 + 21) )
      {
        ATL::AtlThrowImpl(-2147024809);
      }
      v43 = *(_QWORD *)(*((_QWORD *)v14 + 20) + 8 * v18) + 64LL;
      ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        (unsigned __int64 *)v49,
        v18++,
        (unsigned __int64 *)&v43);
      v14 = APOInList;
      v13 = v50;
      v17 = v37;
    }
    if ( !v12 || !v13 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"Audioeng.dll", 0, 0);
      v14 = APOInList;
    }
    v19 = *(_QWORD *)v49;
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, _QWORD))(**((_QWORD **)v14 + 3) + 24LL))(
            *((_QWORD *)v14 + 3),
            *((unsigned int *)v14 + 34),
            v11,
            *((unsigned int *)v14 + 42),
            *(_QWORD *)v49);
    LODWORD(v37) = v20;
    if ( v20 >= 0 )
    {
      v21 = CAPONode::RegisterAPONotifications(v14);
      v22 = retaddr;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          484LL,
          (__int64)"avcore\\audiocore\\Engine\\Include\\AudioEngineObjects.h",
          (const char *)(unsigned int)v21);
      }
      p_APOInList = &APOInList;
      v57 = 1;
      v23 = 0LL;
      v37 = 0LL;
      if ( !v53 )
      {
        v24 = (struct ATL::CAtlPlex ****)(v48 + 768);
LABEL_21:
        v40 = **v24;
        if ( v23 )
        {
          v33 = ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v40, (__int64)&v37);
          if ( a5 )
          {
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertBefore(v40, (__int64)v33, (__int64 *)&APOInList);
          }
          else
          {
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertAfter((__int64)v40, v33, (__int64 *)&APOInList);
          }
        }
        else if ( a5 )
        {
          ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail((__int64 **)v40, (__int64 *)&APOInList);
        }
        else
        {
          ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v40, &APOInList);
        }
        *(_QWORD *)&v48 = &v40;
        *((_QWORD *)&v48 + 1) = &APOInList;
        v59 = v48;
        v60 = 1;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail((__int64 **)(a1 + 128), (__int64 *)&APOInList);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v55, v58);
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>((void **)v49);
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>(&v44);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        if ( v42 )
        {
          LeaveCriticalSection(v41);
        }
        return 0LL;
      }
      v23 = (char *)CAudioProcessor::FindAPOInList((__int64)v22, **(_QWORD ****)(a1 + 768), v53, &v48);
      v37 = v23;
      if ( v23 )
      {
        goto LABEL_21;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2076LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      CAPONode::UnlockForProcess(APOInList);
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>((void **)v49);
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>(&v44);
      goto LABEL_64;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      483LL,
      (__int64)"avcore\\audiocore\\Engine\\Include\\AudioEngineObjects.h",
      (const char *)(unsigned int)v20);
    if ( v12 && (v27 = *(_QWORD *)(*(_QWORD *)v11 + 24LL)) != 0 )
    {
      v28 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
    }
    else
    {
      v28 = 0LL;
    }
    if ( v13 && (v29 = *(_QWORD *)(*(_QWORD *)v19 + 24LL)) != 0 )
    {
      v30 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
    }
    else
    {
      v30 = 0LL;
    }
    memset_0(v62, 0, 0x200uLL);
    memset_0(v61, 0, sizeof(v61));
    if ( v28 )
    {
      if ( *v28 == 0xFFFE )
      {
        v31 = *((_DWORD *)v28 + 6);
      }
      else
      {
        v31 = *v28;
      }
      v34[0] = v28[1];
      StringCchPrintfW(
        (unsigned __int16 *)v62,
        0x100uLL,
        (size_t *)L"Input #0 {%dHz/%dch/%dbits/Format:%d}",
        *((unsigned int *)v28 + 1),
        *(_QWORD *)v34,
        v28[7],
        v31);
    }
    else
    {
      StringCchPrintfW((unsigned __int16 *)v62, 0x100uLL, (size_t *)L"Input #0 {null}");
    }
    if ( v30 )
    {
      if ( *v30 == 0xFFFE )
      {
        v32 = *((_DWORD *)v30 + 6);
      }
      else
      {
        v32 = *v30;
      }
      LODWORD(v36) = v32;
      LODWORD(v35) = v30[7];
      v34[0] = v30[1];
      StringCchPrintfW(
        v61,
        0x100uLL,
        (size_t *)L"Output #0 {%dHz/%dch/%dbits/Format:%d}",
        *((unsigned int *)v30 + 1),
        *(_QWORD *)v34,
        v35,
        v36);
    }
    else
    {
      StringCchPrintfW(v61, 0x100uLL, (size_t *)L"Output #0 {null}");
    }
    v9 = (unsigned int)v37;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x811,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v37,
      (int)"LockForProcess failed:%ls, %ls",
      v62,
      v61);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>((void **)v49);
    ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>(&v44);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
  }
  if ( v42 )
  {
    LeaveCriticalSection(v41);
  }
  return v9;
}
