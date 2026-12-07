/*
 * XREFs of ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioProcessor::DeactivateAPO(
        struct ATL::CAtlPlex **this,
        __int64 a2,
        struct IAudioProcessingObject *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  CAPONode *APOInList; // r12
  struct ATL::CAtlPlex **v10; // r15
  __int64 *v11; // rax
  __int64 *v12; // r9
  unsigned int v14; // ebx
  __int64 v15; // rdx
  CAPONode *v16; // [rsp+30h] [rbp-78h] BYREF
  struct ATL::CAtlPlex **v17[3]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD ***v18; // [rsp+50h] [rbp-58h]
  LPCRITICAL_SECTION v19; // [rsp+68h] [rbp-40h] BYREF
  char v20; // [rsp+70h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v22; // [rsp+C0h] [rbp+18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+C8h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v14 = -2147467261;
    v15 = 2170LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v14);
    return v14;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v14 = -2147024890;
    v15 = 2171LL;
    goto LABEL_23;
  }
  v19 = (LPCRITICAL_SECTION)(this + 11);
  v20 = 0;
  ATL::CCritSecLock::Lock(&v19);
  v6 = CAudioProcessor::ValidateTransactionState((CAudioProcessor *)this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2177LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v6);
    if ( v20 )
    {
      LeaveCriticalSection(v19);
    }
    return v7;
  }
  else
  {
    (*(void (__fastcall **)(struct ATL::CAtlPlex *, LPCRITICAL_SECTION *, struct ATL::CAtlPlex ***, _QWORD))(*(_QWORD *)this[99] + 24LL))(
      this[99],
      &lpCriticalSection,
      v17,
      0LL);
    v18 = (_QWORD ***)(this + 96);
    APOInList = (CAPONode *)CAudioProcessor::FindAPOInList(v8, *(_QWORD ***)this[96], (__int64)a3, &v22);
    v16 = APOInList;
    if ( APOInList )
    {
      v17[2] = this + 16;
      v10 = (struct ATL::CAtlPlex **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(this + 16, (__int64)&v16);
      v17[1] = v10;
      if ( v10 )
      {
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v17[0], &v16);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 *)this + 16, (__int64 *)v10);
        CAPONode::UnlockForProcess(APOInList);
      }
      else
      {
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(this + 22, &v16);
      }
      v11 = ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(**v18, (__int64)&v16);
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v12, v11);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      if ( v20 )
      {
        LeaveCriticalSection(v19);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2185LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      if ( v20 )
      {
        LeaveCriticalSection(v19);
      }
      return 2289827866LL;
    }
  }
}
