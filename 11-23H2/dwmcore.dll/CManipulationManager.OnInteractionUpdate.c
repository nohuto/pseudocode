/*
 * XREFs of ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callers:
 *     _lambda_efd5facd022cf831717386964e02a8d7_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@45555544@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?FindWorkspace@CManipulationContext@@SAXPEAUMCCollections@@PEAVCInteraction@@PEAK@Z
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?Insert@?$CQueue@PEAVCResource@@@@AEAAJ_NPEAVCResource@@@Z
 *     ?InteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?InvalidateMCs@CManipulationContext@@SAXPEAUMCCollections@@PEAVCVisual@@PEAVCInteraction@@W4MidManipulationUpdateType@@PEAI@Z
 *     ?LockComposition@CManipulationManager@@SAXPEAVCComposition@@_N@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?OnCaptureManipulation@CManipulationManager@@IEAAXPEAVCInteraction@@I_K@Z
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?Remove@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAPEAUInteractionUpdate@CManipulationManager@@_NPEAI@Z
 *     ?Revalidate@CManipulationContext@@SAXPEAUMCCollections@@PEAV?$CQueue@PEAVCResource@@@@@Z
 *     ?SetInteractionConfiguration@CInteractionProcessor@@QEAAJW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@PEBXI@Z
 *     ?SetRailsEnabled@CInteractionProcessor@@QEAAX_NW4RailsAxis@@@Z
 *     ?SetTemporaryConfiguration@CInteractionProcessor@@QEAAXW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 *     ?TemporaryInteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ?UpdateCapture@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

void __fastcall CManipulationManager::OnInteractionUpdate(struct CComposition **this)
{
  int *v2; // r13
  char v3; // r12
  __int64 v4; // rdx
  unsigned int *v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  CVisual *v11; // r15
  struct CInteraction *v12; // rsi
  __int64 v13; // rdx
  int v14; // edx
  int v15; // edx
  void *v16; // rcx
  char *v17; // r14
  int v19; // eax
  __int64 *v20; // rax
  int v21; // edx
  __int64 *v22; // rax
  const struct CInteraction *v23; // rdx
  BOOL v24; // eax
  const struct CInteraction *v25; // rdx
  __int64 v26; // rdx
  unsigned __int8 v27; // al
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  const struct CInteraction *v31; // rdx
  const char *v32; // rax
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int v37; // ecx
  const char *v38; // rax
  const struct CInteraction *v39; // rdx
  BOOL v40; // eax
  const struct CInteraction *v41; // rdx
  __int64 v42; // rdx
  unsigned __int8 v43; // al
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  const struct CInteraction *v47; // rdx
  const char *v48; // rax
  int v49; // ecx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  struct CInteraction *InteractionInternal; // rax
  CResource *v54; // rcx
  struct CComposition *v55; // r14
  __int64 v56; // rax
  void (__fastcall *v57)(struct CComposition *, unsigned __int64, CResource **); // r12
  CResource *v58; // rcx
  void *v59; // rcx
  __int64 v60; // [rsp+A8h] [rbp-80h] BYREF
  CResource *updated; // [rsp+B0h] [rbp-78h] BYREF
  int v62; // [rsp+B8h] [rbp-70h] BYREF
  int v63; // [rsp+BCh] [rbp-6Ch] BYREF
  int v64; // [rsp+C0h] [rbp-68h] BYREF
  BOOL v65; // [rsp+C4h] [rbp-64h] BYREF
  BOOL v66; // [rsp+C8h] [rbp-60h] BYREF
  BOOL v67; // [rsp+CCh] [rbp-5Ch] BYREF
  int v68; // [rsp+D0h] [rbp-58h] BYREF
  int v69; // [rsp+D4h] [rbp-54h] BYREF
  BOOL v70; // [rsp+D8h] [rbp-50h] BYREF
  BOOL v71; // [rsp+DCh] [rbp-4Ch] BYREF
  BOOL v72; // [rsp+E0h] [rbp-48h] BYREF
  int v73; // [rsp+E4h] [rbp-44h] BYREF
  int v74; // [rsp+E8h] [rbp-40h] BYREF
  unsigned int v75; // [rsp+ECh] [rbp-3Ch] BYREF
  int v76; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v78; // [rsp+100h] [rbp-28h] BYREF
  __int64 v79; // [rsp+108h] [rbp-20h] BYREF
  __int64 v80; // [rsp+110h] [rbp-18h] BYREF
  __int64 v81; // [rsp+118h] [rbp-10h] BYREF
  __int64 v82; // [rsp+120h] [rbp-8h] BYREF
  __int64 v83; // [rsp+128h] [rbp+0h] BYREF
  unsigned __int64 v84; // [rsp+130h] [rbp+8h]
  __int64 v85; // [rsp+138h] [rbp+10h] BYREF
  __int64 v86; // [rsp+140h] [rbp+18h] BYREF
  __int64 v87; // [rsp+148h] [rbp+20h] BYREF
  __int64 v88; // [rsp+150h] [rbp+28h] BYREF
  _BYTE v89[48]; // [rsp+158h] [rbp+30h] BYREF
  _BYTE v90[48]; // [rsp+188h] [rbp+60h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v89, "GestureTargetingUpdate", 0LL);
  v2 = &v64;
  CManipulationManager::LockComposition(this[2], 1);
  v3 = 0;
  v76 = 0;
  do
  {
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v90,
      "GestureTargetingUpdateEvent",
      (const struct InputTraceLogging::PerfRegion *)v89);
    v5 = (unsigned int *)CQueue<CManipulationManager::InteractionUpdate *>::Remove(
                           (__int64)&CManipulationManager::s_InteractionUpdateQueue,
                           v4,
                           v2);
    v7 = v5;
    v2 = 0LL;
    if ( !v5 )
    {
      v17 = (char *)(this + 10);
      goto LABEL_17;
    }
    v8 = *v5 - 5;
    if ( v8 && (v9 = v8 - 1) != 0 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v19 = v10 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            v20 = wil::details::static_lazy<InputTraceLogging>::get(
                    v6,
                    (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v20[1] > 4u && tlgKeywordOn(v20[1], 2048LL) )
            {
              v37 = v7[11];
              if ( v37 )
              {
                if ( v37 == 1 )
                {
                  v38 = "Y";
                }
                else
                {
                  v38 = "UNKNOWN";
                }
              }
              else
              {
                v38 = "X";
              }
              v39 = (const struct CInteraction *)*((_QWORD *)v7 + 2);
              v79 = (__int64)v38;
              LOBYTE(v60) = (v7[16] & 2) != 0;
              if ( v39 )
              {
                v82 = *((_QWORD *)v39 + 214);
                v40 = *((_QWORD *)v39 + 35) != 0LL;
              }
              else
              {
                v82 = 0LL;
                v40 = 0;
              }
              v70 = v40;
              v71 = InputTraceLogging::InteractionInputTransparency(v39);
              v72 = InputTraceLogging::InteractionFurtherProcessingForInput(v41);
              if ( v42 )
              {
                v43 = *(_BYTE *)(v42 + 192) & 1;
              }
              else
              {
                v43 = 0;
              }
              v73 = v43;
              if ( v42 )
              {
                v63 = *(_DWORD *)(v42 + 188);
                v44 = 0LL;
                v45 = *(_QWORD *)(v42 + 104);
                if ( v45 )
                {
                  v44 = *(_QWORD *)(v45 + 64);
                }
                v83 = v44;
                v46 = *(_DWORD *)(v42 + 1704);
              }
              else
              {
                v63 = 0;
                v46 = 0;
                v83 = 0LL;
              }
              v74 = v46;
              v78 = (__int64)InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v42);
              v48 = InputTraceLogging::InteractionSourceTypeToString(v47);
              v49 = *v7;
              v77 = (__int64)v48;
              v87 = v50;
              v88 = v50;
              updated = (CResource *)InputTraceLogging::MidManipulationUpdateTypeToString(v49);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapSz<char>>(
                v52,
                (unsigned __int8 *)dword_18037CE81,
                v51,
                v52,
                (const char **)&updated,
                (__int64)&v88,
                (__int64)&v87,
                (const char **)&v77,
                (const char **)&v78,
                (__int64)&v74,
                (__int64)&v83,
                (__int64)&v63,
                (__int64)&v73,
                (__int64)&v72,
                (__int64)&v71,
                (__int64)&v70,
                (__int64)&v82,
                (__int64)&v60,
                (const char **)&v79);
            }
          }
          else
          {
            v22 = wil::details::static_lazy<InputTraceLogging>::get(
                    v6,
                    (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v22[1] > 4u && tlgKeywordOn(v22[1], 2048LL) )
            {
              v23 = (const struct CInteraction *)*((_QWORD *)v7 + 2);
              updated = (CResource *)*((_QWORD *)v7 + 1);
              if ( v23 )
              {
                v80 = *((_QWORD *)v23 + 214);
                v24 = *((_QWORD *)v23 + 35) != 0LL;
              }
              else
              {
                v80 = 0LL;
                v24 = 0;
              }
              v65 = v24;
              v66 = InputTraceLogging::InteractionInputTransparency(v23);
              v67 = InputTraceLogging::InteractionFurtherProcessingForInput(v25);
              if ( v26 )
              {
                v27 = *(_BYTE *)(v26 + 192) & 1;
              }
              else
              {
                v27 = 0;
              }
              v68 = v27;
              if ( v26 )
              {
                v62 = *(_DWORD *)(v26 + 188);
                v28 = 0LL;
                v29 = *(_QWORD *)(v26 + 104);
                if ( v29 )
                {
                  v28 = *(_QWORD *)(v29 + 64);
                }
                v81 = v28;
                v30 = *(_DWORD *)(v26 + 1704);
              }
              else
              {
                v62 = 0;
                v30 = 0;
                v81 = 0LL;
              }
              v69 = v30;
              v77 = (__int64)InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v26);
              v32 = InputTraceLogging::InteractionSourceTypeToString(v31);
              v33 = *v7;
              v78 = (__int64)v32;
              v85 = v34;
              v86 = v34;
              v79 = (__int64)InputTraceLogging::MidManipulationUpdateTypeToString(v33);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                v36,
                (unsigned __int8 *)dword_18037D564,
                v35,
                v36,
                (const char **)&v79,
                (__int64)&v86,
                (__int64)&v85,
                (const char **)&v78,
                (const char **)&v77,
                (__int64)&v69,
                (__int64)&v81,
                (__int64)&v62,
                (__int64)&v68,
                (__int64)&v67,
                (__int64)&v66,
                (__int64)&v65,
                (__int64)&v80,
                (__int64)&updated);
            }
          }
        }
        else
        {
          InputTraceLogging::GestureTargeting::TemporaryInteractionConfigurationUpdate((const struct CManipulationManager::InteractionUpdate *)v7);
        }
      }
      else
      {
        InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate((const struct CManipulationManager::InteractionUpdate *)v7);
      }
    }
    else
    {
      InputTraceLogging::GestureTargeting::UpdateCapture((const struct CManipulationManager::InteractionUpdate *)v7);
    }
    v11 = (CVisual *)*((_QWORD *)v7 + 1);
    v12 = (struct CInteraction *)*((_QWORD *)v7 + 2);
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    v13 = *v7;
    if ( (int)v13 <= 5 )
    {
      if ( (_DWORD)v13 == 5 )
      {
        CManipulationManager::OnCapturePointer((CManipulationManager *)this, v7[6], v12);
      }
      else
      {
        if ( (unsigned int)v13 >= 4 )
        {
          if ( (_DWORD)v13 == 4 )
          {
            updated = 0LL;
            InteractionInternal = CVisual::GetInteractionInternal(v11);
            CManipulationContext::FindWorkspace((struct MCCollections *)(this + 20), InteractionInternal, &v75);
            v54 = updated;
            v55 = this[2];
            v84 = v75 | 0xFFFFFFFE00000000uLL;
            v56 = *(_QWORD *)v55;
            updated = 0LL;
            v57 = *(void (__fastcall **)(struct CComposition *, unsigned __int64, CResource **))(v56 + 56);
            if ( v54 )
            {
              CResource::InternalRelease(v54);
            }
            v57(v55, v84, &updated);
            v58 = updated;
            if ( updated )
            {
              CManipulationContext::OnVisualPropertyChange(v11, updated);
              v58 = updated;
            }
            v3 = 1;
            if ( v58 )
            {
              CResource::InternalRelease(v58);
            }
          }
          goto LABEL_12;
        }
        CManipulationContext::InvalidateMCs((__int64)(this + 20), (CVisual **)v11, (__int64)v12, v13, &v76);
      }
LABEL_75:
      v3 = 1;
      goto LABEL_12;
    }
    v14 = v13 - 6;
    if ( !v14 )
    {
      CManipulationManager::OnCaptureManipulation((CManipulationManager *)this, v12, v7[6], *((_QWORD *)v7 + 4));
      goto LABEL_12;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      CInteractionProcessor::SetInteractionConfiguration(
        (__int64)v12 + 352,
        v7[10],
        v7[11],
        *((_DWORD **)v7 + 7),
        v7[12]);
      v16 = (void *)*((_QWORD *)v7 + 7);
      if ( v16 )
      {
        operator delete(v16);
      }
      goto LABEL_12;
    }
    v21 = v15 - 1;
    if ( !v21 )
    {
      CInteractionProcessor::SetTemporaryConfiguration(
        (_BYTE *)v12 + 352,
        v7[11],
        v7[10],
        v7[16] & 1,
        **((_DWORD **)v7 + 7));
      v59 = (void *)*((_QWORD *)v7 + 7);
      if ( v59 )
      {
        operator delete(v59);
      }
      goto LABEL_12;
    }
    v13 = (unsigned int)(v21 - 1);
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 != 1 )
      {
        goto LABEL_12;
      }
      goto LABEL_75;
    }
    CInteractionProcessor::SetRailsEnabled((_BYTE *)v12 + 352, (v7[16] & 2) != 0, v7[11]);
LABEL_12:
    v17 = (char *)(this + 10);
    if ( v11 )
    {
      CQueue<CResource *>::Insert((__int64)(this + 10), v13, (__int64)v11);
    }
    if ( v12 )
    {
      CQueue<CResource *>::Insert((__int64)(this + 10), v13, (__int64)v12);
    }
    CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v7);
LABEL_17:
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v90);
  }
  while ( v64-- );
  if ( v3 )
  {
    CManipulationContext::Revalidate((struct MCCollections *)(this + 20), (__int64)v17);
  }
  ReleaseSRWLockShared((PSRWLOCK)this[2] + 84);
  if ( *((_DWORD *)this + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this[2] + 82) + 32LL))(
      *((_QWORD *)this[2] + 82),
      0LL,
      0x4000LL);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v89);
}
