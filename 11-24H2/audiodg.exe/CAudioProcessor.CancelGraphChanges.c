/*
 * XREFs of ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioProcessor::CancelGraphChanges(CAudioProcessor *this, __int64 a2)
{
  CAudioProcessor *v3; // r14
  int v4; // esi
  PVOID *v5; // r15
  __int64 v6; // r12
  __int64 ***v7; // r12
  _QWORD *v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rdx
  _BYTE *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  __int64 *v15; // rax
  __int64 **v16; // r13
  CAPONode **Head; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  ATL::CAtlException *v23; // rbx
  ATL::CAtlException *v24; // rbx
  int v25; // [rsp+30h] [rbp-E8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-D0h] BYREF
  LPCRITICAL_SECTION v29; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD *v30; // [rsp+58h] [rbp-C0h] BYREF
  __int64 ***v31; // [rsp+60h] [rbp-B8h]
  CAudioProcessor *v32; // [rsp+68h] [rbp-B0h]
  PVOID *v33; // [rsp+70h] [rbp-A8h]
  _BYTE *v34; // [rsp+78h] [rbp-A0h]
  __int64 **v35; // [rsp+80h] [rbp-98h]
  _BYTE *v36; // [rsp+90h] [rbp-88h]
  ATL::CAtlException *v37; // [rsp+98h] [rbp-80h] BYREF
  ATL::CAtlException *v38; // [rsp+A0h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+B0h] [rbp-68h] BYREF
  int *v40; // [rsp+D0h] [rbp-48h]
  int v41; // [rsp+D8h] [rbp-40h]
  int v42; // [rsp+DCh] [rbp-3Ch]
  LPCRITICAL_SECTION *v43; // [rsp+E0h] [rbp-38h]
  int v44; // [rsp+E8h] [rbp-30h]
  int v45; // [rsp+ECh] [rbp-2Ch]

  v3 = this;
  v32 = this;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v4 = -2147024890;
  }
  else if ( *((_BYTE *)this + 776) )
  {
    v29 = (LPCRITICAL_SECTION)((char *)this + 88);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    if ( *((_BYTE *)v3 + 778) )
    {
      v4 = -2005139406;
    }
    else
    {
      v5 = (PVOID *)((char *)v3 + 768);
      v33 = (PVOID *)((char *)v3 + 768);
      v6 = *((_QWORD *)v3 + 96);
      if ( v6 && a2 == *(_QWORD *)(v6 + 16) )
      {
        v7 = *(__int64 ****)v6;
        v31 = v7;
        do
        {
          v4 = 0;
          v8 = (_QWORD *)((char *)v3 + 176);
          v27 = (_QWORD *)((char *)v3 + 176);
          if ( v3 == (CAudioProcessor *)-176LL )
          {
            ATL::AtlThrowImpl(-2147467259);
          }
          v9 = *((_QWORD *)v3 + 23);
          while ( v9 )
          {
            try
            {
              v10 = v9;
              v9 = *(_QWORD *)(v9 + 8);
              ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v7, (_QWORD *)(v10 + 16));
            }
            catch ( ATL::CAtlException *v37 )
            {
              v23 = v37;
              if ( *(_DWORD *)v37 == -1073741571 )
              {
                _o__resetstkoflw();
              }
              v25 = *(_DWORD *)v23;
              v4 = v25;
              v7 = v31;
              v8 = v27;
              v3 = v32;
              v5 = v33;
              break;
            }
          }
          v11 = (char *)v3 + 779;
          v34 = (char *)v3 + 779;
          if ( !*((_BYTE *)v3 + 779) )
          {
            break;
          }
          if ( v4 < 0 )
          {
            Sleep(1u);
          }
        }
        while ( *v11 && v4 < 0 );
        if ( v4 >= 0 )
        {
          v36 = (char *)v3 + 777;
          *((_BYTE *)v3 + 777) = 1;
          ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::RemoveAll((__int64)v8);
          v30 = 0LL;
          (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v3 + 99) + 24LL))(
            *((_QWORD *)v3 + 99),
            &lpCriticalSection,
            &v30,
            0LL);
          v35 = (__int64 **)((char *)v3 + 128);
          v13 = (_QWORD *)*((_QWORD *)v3 + 16);
          v27 = v13;
          while ( v13 )
          {
            v14 = (_QWORD *)*ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext(v12, &v27);
            v28 = v14;
            do
            {
              try
              {
                v4 = 0;
                ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v30, &v28);
              }
              catch ( ATL::CAtlException *v38 )
              {
                v24 = v38;
                if ( *(_DWORD *)v38 == -1073741571 )
                {
                  _o__resetstkoflw();
                }
                v25 = *(_DWORD *)v24;
                v4 = v25;
                v7 = v31;
                v14 = v28;
                v3 = v32;
                v5 = v33;
                v11 = v34;
              }
              if ( !*v11 )
              {
                break;
              }
              if ( v4 < 0 )
              {
                Sleep(1u);
              }
            }
            while ( *v11 && v4 < 0 );
            if ( v4 < 0 )
            {
              goto LABEL_30;
            }
            v15 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v7, &v28);
            if ( !v15 )
            {
              v4 = -2147418113;
LABEL_30:
              if ( lpCriticalSection )
              {
                LeaveCriticalSection(lpCriticalSection);
              }
              goto LABEL_50;
            }
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 **)v7, v15);
            CAPONode::UnlockForProcess((CAPONode *)v14);
            v13 = v27;
          }
          if ( *v5 )
          {
            CProcessorTransaction::operator delete(*v5);
          }
          *v5 = 0LL;
          CRealTimeSafeStruct<CProcessingData,1>::NonRTCancelSafePointer((__int64)v3 + 384);
          v16 = v35;
          while ( *((_QWORD *)v3 + 18) )
          {
            Head = (CAPONode **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v16);
            v4 = CAPONode::CancelConnections(*Head);
            if ( v4 < 0 )
            {
              goto LABEL_30;
            }
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead(v16);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 344));
          v18 = (_QWORD *)*((_QWORD *)v3 + 6 * (*((unsigned __int16 *)v3 + 168) ^ 1LL) + 28);
          v19 = v18;
          while ( v18 )
          {
            v18 = (_QWORD *)*v19;
            v20 = v19[2];
            *(_DWORD *)(v20 + 12) = 0;
            if ( !*(_DWORD *)(v20 + 8) )
            {
              *(_QWORD *)(v20 + 152) = 0LL;
            }
            v4 = CAudioProcessor::EvaluateConnectionOwnership(v3, (struct CConnectionNode *)v20);
            v19 = v18;
            if ( v4 < 0 )
            {
              goto LABEL_30;
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 344));
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          *v36 = 0;
        }
      }
      else
      {
        v4 = -2147024890;
      }
    }
LABEL_50:
    LeaveCriticalSection(v29);
  }
  else
  {
    v4 = -2005139437;
  }
  v21 = (_DWORD *)*((_QWORD *)v3 + 103);
  if ( *v21 > 5u )
  {
    v29 = (LPCRITICAL_SECTION)v3;
    v25 = v4;
    v43 = &v29;
    v44 = 8;
    v45 = 0;
    v40 = &v25;
    v41 = 4;
    v42 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v21, byte_1400B0B16, 0LL, 0LL, 4u, &v39);
  }
  return (unsigned int)v4;
}
