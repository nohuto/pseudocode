/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??0CGlobalStore@@QEAA@XZ
 *     ??0CMachine@@QEAA@XZ
 *     ??0CSession@@QEAA@XZ
 *     ??0CTraceCollector@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCTraceCollector@@UEAAPEAXI@Z
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 *     ?Initialize@CTraceCollector@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // ebx
  CMachine *v5; // rax
  CMachine *v6; // rcx
  CSession *v7; // rax
  CTraceCollector *v8; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  CTraceCollector *v16; // rcx

  v2 = (CGlobalStore *)operator new(0x150uLL);
  if ( v2 )
  {
    v3 = CGlobalStore::CGlobalStore(v2);
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_53;
    }
    v12 = 11;
    goto LABEL_28;
  }
  v4 = (*(__int64 (__fastcall **)(CGlobalStore *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( !v4 )
  {
    v5 = (CMachine *)operator new(0x68uLL);
    if ( v5 )
    {
      v6 = CMachine::CMachine(v5);
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)a1 + 1) = v6;
    if ( v6 )
    {
      v4 = (*(__int64 (__fastcall **)(CMachine *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v4 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v10 = 14;
          goto LABEL_21;
        }
        goto LABEL_53;
      }
      v7 = (CSession *)operator new(0x190uLL);
      if ( v7 )
      {
        v7 = CSession::CSession(v7);
      }
      *((_QWORD *)a1 + 2) = v7;
      if ( v7 )
      {
        v4 = CSession::Initialize(v7, *(struct CGlobalStore **)a1);
        if ( v4 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v10 = 16;
            goto LABEL_21;
          }
          goto LABEL_53;
        }
        v8 = (CTraceCollector *)operator new(0xD0uLL);
        if ( v8 )
        {
          v8 = CTraceCollector::CTraceCollector(v8);
        }
        *((_QWORD *)a1 + 3) = v8;
        if ( v8 )
        {
          v4 = CTraceCollector::Initialize(v8);
          if ( v4 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v10 = 18;
LABEL_21:
              WPP_SF_l(v9->Logger, v10, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v4);
              goto LABEL_53;
            }
          }
          goto LABEL_53;
        }
        v4 = 14;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_53;
        }
        v12 = 17;
      }
      else
      {
        v4 = 14;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_53;
        }
        v12 = 15;
      }
    }
    else
    {
      v4 = 14;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_53;
      }
      v12 = 13;
    }
LABEL_28:
    WPP_SF_(v11->Logger, v12, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    goto LABEL_53;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v10 = 12;
    goto LABEL_21;
  }
LABEL_53:
  if ( v4 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
    if ( v14 )
    {
      (**v14)(v14, 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v15 )
    {
      (**v15)(v15, 1LL);
      *((_QWORD *)a1 + 2) = 0LL;
    }
    v16 = (CTraceCollector *)*((_QWORD *)a1 + 3);
    if ( v16 )
    {
      CTraceCollector::`scalar deleting destructor'(v16, 1);
      *((_QWORD *)a1 + 3) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      (***(void (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 1LL);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v4;
}
