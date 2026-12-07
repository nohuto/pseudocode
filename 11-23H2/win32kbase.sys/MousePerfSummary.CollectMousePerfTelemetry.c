/*
 * XREFs of ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333333333333333@Z
 *     ?CalculateLatencyInMicroseconds@MousePerfSummary@@AEAA_K_K0@Z
 *     ?SendMouseLatencyTelemetryRandomPick@MousePerfSummary@@AEAAXXZ
 *     ?SendMousePerfSummaryTelemetry@MousePerfSummary@@AEAAXXZ
 *     ?UpdatePerfData@MousePerfStage@@QEAAX_K@Z
 *     _tlgKeywordOn
 */

void __fastcall MousePerfSummary::CollectMousePerfTelemetry(LARGE_INTEGER *this, const struct _MousePerf *a2)
{
  __int64 *v3; // r10
  MousePerfSummary *v4; // rcx
  LARGE_INTEGER *v6; // r13
  __int64 v7; // r8
  __int64 v8; // rdx
  LARGE_INTEGER *v9; // r12
  unsigned __int64 *p_QuadPart; // r15
  __int64 *v11; // r10
  MousePerfSummary *v12; // rcx
  unsigned __int64 *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  MousePerfSummary *v16; // rcx
  __int64 v17; // rcx
  LARGE_INTEGER *v18; // r9
  __int64 *v19; // r10
  LARGE_INTEGER *v20; // r11
  __int64 *v21; // rdx
  unsigned __int64 *v22; // r8
  ULONG v23; // eax
  LARGE_INTEGER *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 *v27; // r10
  MousePerfSummary *v28; // rcx
  __int64 *v29; // r10
  MousePerfSummary *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  MousePerfSummary *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  unsigned __int64 *v38; // r11
  __int64 v39; // rdx
  __int64 v40; // r8
  MousePerfSummary *v41; // rcx
  unsigned __int64 v42; // r9
  unsigned __int64 *v43; // r11
  unsigned __int64 v44; // r8
  LONGLONG v45; // rax
  LARGE_INTEGER *v46; // rdi
  LARGE_INTEGER v47; // rcx
  LARGE_INTEGER *v48; // rdx
  __int64 v49; // rcx
  unsigned __int64 v50; // r8
  __int64 v51; // r9
  LARGE_INTEGER *v52; // r10
  unsigned __int64 *v53; // r11
  unsigned __int64 v54; // [rsp+A0h] [rbp-80h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-78h] BYREF
  __int64 QuadPart; // [rsp+B0h] [rbp-70h] BYREF
  unsigned __int64 v57; // [rsp+B8h] [rbp-68h] BYREF
  unsigned __int64 v58; // [rsp+C0h] [rbp-60h] BYREF
  unsigned __int64 v59; // [rsp+C8h] [rbp-58h] BYREF
  unsigned __int64 v60; // [rsp+D0h] [rbp-50h] BYREF
  LARGE_INTEGER v61; // [rsp+D8h] [rbp-48h] BYREF
  unsigned __int64 LowPart; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v66; // [rsp+100h] [rbp-20h] BYREF
  __int64 v67; // [rsp+108h] [rbp-18h] BYREF
  __int64 v68[10]; // [rsp+110h] [rbp-10h] BYREF
  __int64 v69; // [rsp+170h] [rbp+50h] BYREF
  LARGE_INTEGER *v70; // [rsp+178h] [rbp+58h]
  LARGE_INTEGER *v71; // [rsp+180h] [rbp+60h]
  LARGE_INTEGER *v72; // [rsp+188h] [rbp+68h]

  v3 = (__int64 *)((char *)a2 + 8);
  v4 = (MousePerfSummary *)*((unsigned int *)a2 + 18);
  this[61].LowPart = (unsigned int)v4;
  if ( (_DWORD)v4 == 1 )
  {
    v25 = *((_QWORD *)a2 + 2);
    v26 = *(_QWORD *)a2;
    if ( !v25 )
    {
      v25 = *v3;
    }
    v9 = this + 50;
    this[50].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v4, v26, v25);
    v6 = this + 57;
    this[57].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v28, *((_QWORD *)a2 + 2), *v27);
    p_QuadPart = (unsigned __int64 *)&this[51].QuadPart;
    this[51].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v30, *v29, *((_QWORD *)a2 + 3));
    v31 = *((_QWORD *)a2 + 4);
    v32 = *((_QWORD *)a2 + 3);
    v70 = this + 58;
    v33 = MousePerfSummary::CalculateLatencyInMicroseconds((MousePerfSummary *)&this[58], v32, v31);
    *(_QWORD *)v34 = v33;
    v35 = *((_QWORD *)a2 + 7);
    v36 = *((_QWORD *)a2 + 4);
    v71 = this + 59;
    v37 = MousePerfSummary::CalculateLatencyInMicroseconds(v34, v36, v35);
    *v38 = v37;
    v13 = (unsigned __int64 *)&this[52].QuadPart;
    v39 = *((_QWORD *)a2 + 7);
    v40 = *((_QWORD *)a2 + 8);
    v72 = (LARGE_INTEGER *)((char *)a2 + 64);
    this[52].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v41, v39, v40);
    MousePerfStage::UpdatePerfData((MousePerfStage *)this, v42);
    MousePerfStage::UpdatePerfData((MousePerfStage *)&this[5], this[57].QuadPart);
    MousePerfStage::UpdatePerfData((MousePerfStage *)&this[10], this[51].QuadPart);
    MousePerfStage::UpdatePerfData((MousePerfStage *)&this[15], this[58].QuadPart);
    MousePerfStage::UpdatePerfData((MousePerfStage *)&this[20], *v43);
    MousePerfStage::UpdatePerfData((MousePerfStage *)&this[25], this[52].QuadPart);
    v18 = this + 58;
    goto LABEL_3;
  }
  this[58].QuadPart = 0LL;
  this[59].QuadPart = 0LL;
  v6 = this + 57;
  this[57].QuadPart = 0LL;
  v7 = *v3;
  v8 = *(_QWORD *)a2;
  v70 = this + 58;
  v71 = this + 59;
  v9 = this + 50;
  v54 = MousePerfSummary::CalculateLatencyInMicroseconds(v4, v8, v7);
  this[50].QuadPart = v54;
  p_QuadPart = (unsigned __int64 *)&this[51].QuadPart;
  this[51].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v12, *v11, *((_QWORD *)a2 + 7));
  v13 = (unsigned __int64 *)&this[52].QuadPart;
  v14 = *((_QWORD *)a2 + 7);
  v15 = *((_QWORD *)a2 + 8);
  v72 = (LARGE_INTEGER *)((char *)a2 + 64);
  this[52].QuadPart = MousePerfSummary::CalculateLatencyInMicroseconds(v16, v14, v15);
  if ( (_DWORD)v17 )
  {
LABEL_3:
    v21 = (__int64 *)((char *)a2 + 64);
    goto LABEL_4;
  }
  MousePerfStage::UpdatePerfData((MousePerfStage *)this, v54);
  MousePerfStage::UpdatePerfData((MousePerfStage *)&this[10], *p_QuadPart);
  MousePerfStage::UpdatePerfData((MousePerfStage *)&this[25], *v13);
  v21 = (__int64 *)((char *)a2 + 64);
  v71 = v20;
  v18 = this + 58;
  v72 = (LARGE_INTEGER *)((char *)a2 + 64);
  v70 = this + 58;
LABEL_4:
  v22 = (unsigned __int64 *)((char *)a2 + 56);
  if ( (unsigned int)dword_1C027E2F8 > 5 )
  {
    if ( (byte_1C027E308 & 0x10) != 0 && (qword_1C027E310 & 0x10) == qword_1C027E310 )
    {
      v69 = *v21;
      v54 = *v22;
      v63 = *((_QWORD *)a2 + 4);
      v64 = *((_QWORD *)a2 + 3);
      v65 = *((_QWORD *)a2 + 2);
      v66 = *v19;
      v67 = *(_QWORD *)a2;
      v68[0] = *((_QWORD *)a2 + 6);
      v55 = *((_QWORD *)a2 + 5);
      QuadPart = v20->QuadPart;
      v57 = v18->QuadPart;
      v58 = v6->QuadPart;
      v59 = *v13;
      v60 = *p_QuadPart;
      v61 = *v9;
      LowPart = (int)this[61].LowPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v17,
        byte_1C0256A71,
        (__int64)v22,
        (__int64)v18,
        (__int64)&LowPart,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&QuadPart,
        (__int64)&v55,
        (__int64)v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v54,
        (__int64)&v69);
    }
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
    {
      v23 = this[61].LowPart;
      LODWORD(v69) = v23;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          goto LABEL_10;
        }
        v45 = *((_QWORD *)a2 + 2) ? v9->QuadPart + v6->QuadPart : v9->QuadPart;
        v44 = v45 + v71->QuadPart + v70->QuadPart;
      }
      else
      {
        v44 = *v13 + v9->QuadPart + *p_QuadPart;
      }
      if ( v44 >= 0xC350 )
      {
        if ( v44 >= 0x3D090 )
        {
          v48 = this + 64;
        }
        else
        {
          v46 = this + 64;
          v47 = this[64];
          if ( !v47.QuadPart || (v48 = this + 64, v72->QuadPart - v47.QuadPart > 0xF4240uLL) )
          {
LABEL_33:
            *v46 = *v72;
            goto LABEL_10;
          }
        }
        v46 = v48;
        if ( tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          QuadPart = v51;
          v61 = *v52;
          v60 = *v53;
          v59 = v6->QuadPart;
          v58 = *v13;
          v57 = *p_QuadPart;
          v69 = (int)v69;
          LowPart = v50 / 0x3E8;
          v55 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v49,
            byte_1C0256CD1,
            v50 / 0x3E8,
            v51,
            (__int64)&v55,
            (__int64)&v69,
            (__int64)&QuadPart,
            (__int64)&v57,
            (__int64)&v58,
            (__int64)&v59,
            (__int64)&v60,
            (__int64)&v61,
            (__int64)&LowPart);
        }
        goto LABEL_33;
      }
    }
  }
LABEL_10:
  if ( LOBYTE(this[66].LowPart) == 1 )
  {
    this[67] = *v9;
    this[68].QuadPart = *p_QuadPart;
    this[69].QuadPart = *v13;
    this[74] = *v6;
    v24 = v70;
    LOBYTE(this[66].LowPart) = 0;
    this[75] = *v24;
    this[76] = *v71;
  }
  if ( this[61].LowPart - 2 > 1 )
  {
    MousePerfSummary::SendMousePerfSummaryTelemetry(this);
    MousePerfSummary::SendMouseLatencyTelemetryRandomPick(this);
  }
}
