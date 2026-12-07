/*
 * XREFs of ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
        RAPID_HPD_MANAGER *this,
        unsigned __int8 a2,
        enum _DXGK_RAPID_HPD_TYPE *a3,
        struct _GUID *a4,
        struct _DXGK_RAPID_HPD_DIAG *a5)
{
  int v5; // r12d
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rax
  int v14; // edx
  struct _DXGK_RAPID_HPD_DIAG *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _DXGK_RAPID_HPD_DIAG *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // [rsp+68h] [rbp+Fh] BYREF
  BOOL v22; // [rsp+6Ch] [rbp+13h] BYREF
  BOOL v23; // [rsp+70h] [rbp+17h] BYREF
  int v24; // [rsp+74h] [rbp+1Bh] BYREF
  int v25; // [rsp+78h] [rbp+1Fh] BYREF
  struct _GUID *v26; // [rsp+80h] [rbp+27h] BYREF
  PULONG_PTR PushLock; // [rsp+88h] [rbp+2Fh] BYREF
  char v28; // [rsp+90h] [rbp+37h]
  bool v29; // [rsp+B8h] [rbp+5Fh] BYREF

  v5 = a2;
  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED((DXGAUTOPUSHLOCKFASTSHARED *)&PushLock, this);
  v9 = 0;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( Current )
  {
    v13 = *((_QWORD *)Current + 11);
    if ( v13 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 224))(0LL, 0LL, 0LL);
    }
  }
  v29 = 0;
  v21 = 0;
  RAPID_HPD_MANAGER::InRapidHPDPeriod((__int64)this, 0, &v29, &v21);
  if ( v9 || v29 == (_BYTE)v14 || *((_BYTE *)this + 32) == (_BYTE)v14 )
  {
    *(_DWORD *)a3 &= v14;
    v18 = a5;
    *a4 = 0LL;
    if ( v18 )
    {
      *(_OWORD *)v18 = 0LL;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 13) == v14 )
    {
      WdLogSingleEntry1(1LL, 192LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v20,
            v19,
            v16,
            0LL,
            2,
            -1,
            L"m_CurrentType != DXGK_RAPID_HPD_NONE",
            192,
            0,
            0,
            0,
            0);
        }
      }
    }
    *(_DWORD *)a3 = *((_DWORD *)this + 13);
    *a4 = *(struct _GUID *)((char *)this + 36);
    if ( *((_DWORD *)this + 22) == 1 )
    {
      *((_DWORD *)this + 13) = 1;
    }
    else if ( (_BYTE)v5 )
    {
      *((_DWORD *)this + 13) = 2;
    }
    v15 = a5;
    if ( a5 )
    {
      *((_QWORD *)a5 + 1) = *((_QWORD *)this + 9);
      *(_DWORD *)v15 = *((_DWORD *)this + 20);
    }
  }
  if ( (unsigned int)dword_1C013F8E0 > 5 )
  {
    v22 = v29;
    v23 = v21;
    v24 = *(_DWORD *)a3;
    v26 = a4;
    v25 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      (__int64)v15,
      byte_1C00A9169,
      v16,
      v17,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64 *)&v26);
  }
  if ( v28 )
  {
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
}
