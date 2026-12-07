/*
 * XREFs of ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?CommitConnections@CAPONode@@QEAAJXZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@AEAPEAU__POSITION@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioProcessor::CommitGraphChanges(CAudioProcessor *this, __int64 a2)
{
  _BYTE *v4; // r15
  __int64 v5; // rax
  _QWORD *v6; // r14
  CAPONode *v7; // r12
  int v8; // ebx
  int v9; // r14d
  void *v10; // rbx
  void *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // r14
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  bool v18; // zf
  _DWORD *v19; // rcx
  CAPONode *v21; // r14
  int v22; // eax
  CAPONode *v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  LPCRITICAL_SECTION v27; // [rsp+30h] [rbp-C8h] BYREF
  char v28; // [rsp+38h] [rbp-C0h]
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-B8h] BYREF
  CAudioProcessor *v30; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+58h] [rbp-A0h] BYREF
  CAPONode *v32; // [rsp+60h] [rbp-98h] BYREF
  struct ATL::CAtlPlex **v33[5]; // [rsp+68h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+90h] [rbp-68h] BYREF
  CAudioProcessor **v35; // [rsp+B0h] [rbp-48h]
  __int64 v36; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v33[2] = (struct ATL::CAtlPlex **)this;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1320LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( !*((_BYTE *)this + 776) )
  {
    v8 = -2005139437;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1321LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C0013LL);
    return (unsigned int)v8;
  }
  v27 = (LPCRITICAL_SECTION)((char *)this + 88);
  v28 = 0;
  ATL::CCritSecLock::Lock(&v27);
  v4 = (char *)this + 778;
  v30 = (CAudioProcessor *)((char *)this + 778);
  if ( *((_BYTE *)this + 778) && !*((_QWORD *)this + 96) )
  {
    goto LABEL_17;
  }
  v5 = *((_QWORD *)this + 96);
  if ( !v5 )
  {
    v24 = 1332LL;
    goto LABEL_45;
  }
  if ( a2 != *(_QWORD *)(v5 + 16) )
  {
    v24 = 1333LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    if ( v28 )
    {
      LeaveCriticalSection(v27);
    }
    return 2147942406LL;
  }
  if ( *((_BYTE *)this + 777) )
  {
    v8 = -2005139407;
    v25 = 1337LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_49;
  }
  *v4 = 1;
  v6 = **(_QWORD ***)v5;
  while ( v6 )
  {
    v7 = (CAPONode *)v6[2];
    v6 = (_QWORD *)*v6;
    do
    {
      v8 = CAPONode::CommitConnections(v7);
      if ( !*((_BYTE *)this + 779) )
      {
        break;
      }
      if ( v8 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)this + 779) && v8 < 0 );
    if ( v8 < 0 )
    {
      v25 = 1353LL;
      goto LABEL_48;
    }
  }
  v9 = CRealTimeSafeStruct<CProcessingData,1>::SwapRTPointer((__int64)this + 384);
  LeaveCriticalSection((LPCRITICAL_SECTION)this + 18);
  if ( v9 >= 0 )
  {
    v10 = (void *)*((_QWORD *)this + 96);
    if ( v10 )
    {
      v11 = (void *)AERTGetDLLRTHeap();
      AERTFree(v10, v11, v12);
    }
    *((_QWORD *)this + 96) = 0LL;
LABEL_17:
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, struct ATL::CAtlPlex ***, _QWORD))(**((_QWORD **)this + 99)
                                                                                           + 24LL))(
      *((_QWORD *)this + 99),
      lpCriticalSection,
      v33,
      0LL);
    v33[1] = (struct ATL::CAtlPlex **)((char *)this + 176);
    v31 = (_QWORD *)*((_QWORD *)this + 22);
    while ( v31 )
    {
      v21 = (CAPONode *)*ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetNext(v13, &v31);
      v32 = v21;
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v33[0], &v32);
      v22 = CAPONode::UnlockForProcess(v21);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1391LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
          (const char *)(unsigned int)v22);
      }
    }
    while ( 1 )
    {
      if ( !*((_QWORD *)this + 24) )
      {
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((__int64 *)this + 16);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
        v14 = (_QWORD *)*((_QWORD *)this + 6 * (*((unsigned __int16 *)this + 168) ^ 1LL) + 28);
        v15 = v14;
        while ( v14 )
        {
          v14 = (_QWORD *)*v15;
          v16 = v15[2];
          v17 = *(_DWORD *)(v16 + 12);
          v18 = v17 + *(_DWORD *)(v16 + 8) == 0;
          *(_DWORD *)(v16 + 8) += v17;
          *(_DWORD *)(v16 + 12) = 0;
          if ( v18 )
          {
            *(_QWORD *)(v16 + 152) = 0LL;
          }
          v8 = CAudioProcessor::EvaluateConnectionOwnership(this, (struct CConnectionNode *)v16);
          v15 = v14;
          if ( v8 < 0 )
          {
            v26 = 1418LL;
            goto LABEL_59;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
        if ( lpCriticalSection[0] )
        {
          LeaveCriticalSection(lpCriticalSection[0]);
        }
        *v4 = 0;
        v19 = (_DWORD *)*((_QWORD *)this + 103);
        if ( *v19 > 5u )
        {
          v30 = this;
          v35 = &v30;
          v36 = 8LL;
          tlgWriteTransfer_EventWriteTransfer((__int64)v19, (unsigned __int8 *)dword_1400B4DF5, 0LL, 0LL, 3u, &v34);
        }
        if ( v28 )
        {
          LeaveCriticalSection(v27);
        }
        return 0LL;
      }
      v23 = *(CAPONode **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead((_QWORD *)this + 22);
      do
      {
        v8 = CAPONode::CommitConnections(v23);
        if ( !*((_BYTE *)this + 779) )
        {
          break;
        }
        if ( v8 < 0 )
        {
          Sleep(1u);
        }
      }
      while ( *((_BYTE *)this + 779) && v8 < 0 );
      if ( v8 < 0 )
      {
        break;
      }
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead((__int64 *)this + 22);
    }
    v26 = 1402LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v8);
    if ( lpCriticalSection[0] )
    {
      LeaveCriticalSection(lpCriticalSection[0]);
      lpCriticalSection[0] = 0LL;
    }
LABEL_49:
    if ( v28 )
    {
      LeaveCriticalSection(v27);
    }
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1361LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)(unsigned int)v9);
  if ( v28 )
  {
    LeaveCriticalSection(v27);
  }
  return (unsigned int)v9;
}
