/*
 * XREFs of RIMReadInput
 * Callers:
 *     ?Read@CBaseInput@@QEAAJXZ
 *     NtRIMReadInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _tlgKeywordOn
 *     RawInputManagerObjectResolveHandle
 *     rimCompleteReads
 *     rimConvertUserToKernelEventHandle
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimIssueReads
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

__int64 __fastcall RIMReadInput(char *a1, __int64 a2, int a3, void *a4, int a5, __int64 a6, __int64 a7, __int64 a8)
{
  char v12; // dl
  int v13; // edi
  char *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  CInpPushLock *v17; // r13
  CInpPushLock *v18; // r15
  char v19; // dl
  char v20; // dl
  char v21; // r8
  USHORT v22; // cx
  char v23; // dl
  char v24; // dl
  char v25; // dl
  __int64 v27; // [rsp+28h] [rbp-58h]
  __int64 v28; // [rsp+40h] [rbp-40h]
  HANDLE Handle; // [rsp+60h] [rbp-20h] BYREF
  PVOID Object; // [rsp+68h] [rbp-18h] BYREF
  _DWORD v31[4]; // [rsp+70h] [rbp-10h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x55u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v13 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v13 >= 0 )
  {
    v14 = (char *)Object;
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
    {
      Handle = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1C027F830,
        byte_1C024F629,
        v15,
        v16,
        (__int64)&Handle);
    }
    v17 = (CInpPushLock *)(v14 + 104);
    v31[0] = 0;
    RIMLockExclusive((PULONG_PTR)v14 + 13);
    if ( v14[81] || v14[82] )
    {
      v13 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v24 = 0;
      }
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x5Au,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      goto LABEL_61;
    }
    rimHandleAnyPnpRemovePendingDevices((__int64)v14);
    Handle = 0LL;
    v13 = rimConvertUserToKernelEventHandle(a4, &Handle);
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x59u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
          a4);
      }
      goto LABEL_61;
    }
    v18 = (CInpPushLock *)(v14 + 760);
    RIMLockExclusive((PULONG_PTR)v14 + 95);
    if ( *((_QWORD *)v14 + 104) )
    {
      rimIssueReads((__int64)v14);
    }
    if ( !v14[776] )
    {
      v14[776] = 1;
      *((_QWORD *)v14 + 105) = Handle;
      *((_QWORD *)v14 + 108) = a6;
      *((_QWORD *)v14 + 107) = a7;
      *((_QWORD *)v14 + 109) = a8;
      *((_QWORD *)v14 + 110) = a2;
      *((_DWORD *)v14 + 222) = a3;
      *((_DWORD *)v14 + 212) = a5;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = (char *)Object;
        HIDWORD(v28) = HIDWORD(Object);
        WPP_RECORDER_AND_TRACE_SF_qqqq(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          v27,
          0x56u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      rimIssueReads((__int64)v14);
      v13 = rimCompleteReads((struct RawInputManagerObject *)v14);
      goto LABEL_46;
    }
    if ( *((_QWORD *)v14 + 104) )
    {
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_45;
      }
      v22 = 88;
    }
    else
    {
      v13 = -1073740682;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_45;
      }
      v22 = 87;
    }
    v14 = (char *)Object;
    HIDWORD(v28) = HIDWORD(Object);
    WPP_RECORDER_AND_TRACE_SF_qqqq(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      gRimLog,
      3u,
      v27,
      v22,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
LABEL_45:
    ZwClose(Handle);
LABEL_46:
    CInpPushLock::UnLockExclusive(v18);
LABEL_61:
    CInpPushLock::UnLockExclusive(v17);
    ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)v31);
    ObfDereferenceObject(v14);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = v13;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x5Bu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v28);
  }
  return (unsigned int)v13;
}
