/*
 * XREFs of RIMApplyPTPConfigRemedyWorker
 * Callers:
 *     rimInputApc
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsPTPInputEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

char __fastcall RIMApplyPTPConfigRemedyWorker(__int64 a1, __int64 a2)
{
  _UNKNOWN **v3; // rax
  char v4; // dl
  unsigned int v5; // ecx
  char v6; // dl
  unsigned __int16 *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  unsigned int v13; // ecx
  unsigned __int16 *v14; // rdi
  __int64 v15; // rcx
  unsigned __int16 *v16; // r8
  __int64 v17; // r9
  char v18; // dl
  __int64 v20; // [rsp+20h] [rbp-69h]
  unsigned __int16 *v21; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v22[3]; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp-9h] BYREF
  int v24; // [rsp+A0h] [rbp+17h]

  LODWORD(v3) = IsPTPInputEnabled(a1);
  if ( (_DWORD)v3 && (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        v20,
        1u,
        0xCu,
        &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
    }
    v5 = *(_DWORD *)(a2 + 2308);
    LODWORD(v3) = 25 * (v5 / 0x19);
    if ( v5 % 0x19 == 1
      && (LOBYTE(v3) = *(_BYTE *)(a2 + 206), *(_BYTE *)(a2 + 206) = (_BYTE)v3 + 1, (unsigned __int8)v3 < 0x14u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          v20,
          1u,
          0xDu,
          &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
      }
      v21 = 0LL;
      LOBYTE(v3) = RIMFindSiblingPointerDeviceForMouse(a2, &v21);
      v7 = v21;
      if ( v21 )
      {
        v8 = *((_QWORD *)v21 + 51);
        RIMLockExclusive((PULONG_PTR)(v8 + 104));
        if ( *(_BYTE *)(a2 + 206) == 1
          && (unsigned int)dword_1C027E3D8 > 5
          && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000000LL) )
        {
          v21 = v7 + 140;
          v22[0] = (unsigned __int16 *)(a2 + 208);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
            v9,
            byte_1C025204B,
            v10,
            v11,
            v22,
            &v21);
        }
        RIMConfigurePointerDevice(v8, (__int64)(v7 + 36), *((_QWORD *)v7 + 66));
        if ( !*((_QWORD *)v7 + 68) )
        {
          LODWORD(v21) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 162);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)(v7 + 36), *((_QWORD *)v7 + 66), v8);
        *(_QWORD *)(v8 + 112) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 104), 0);
        KeLeaveCriticalRegion();
        v12 = v7;
        goto LABEL_42;
      }
    }
    else if ( *(_BYTE *)(a2 + 206) >= 0x14u )
    {
      v13 = dword_1C027E3D8;
      v14 = 0LL;
      v21 = 0LL;
      if ( dword_1C027E3D8 )
      {
        RIMFindSiblingPointerDeviceForMouse(a2, &v21);
        v13 = dword_1C027E3D8;
        v14 = v21;
      }
      v24 = *(_DWORD *)L">";
      v22[2] = (unsigned __int16 *)v23;
      v22[1] = (unsigned __int16 *)2359330;
      v23[0] = *(_OWORD *)L"<Unknown sibling>";
      v23[1] = *(_OWORD *)L" sibling>";
      if ( v13 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000000LL) )
      {
        v22[0] = v16;
        v21 = (unsigned __int16 *)(a2 + 208);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v15,
          byte_1C025208E,
          (__int64)v16,
          v17,
          &v21,
          v22);
      }
      *(_DWORD *)(a2 + 184) &= ~0x10000000u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v3 = &WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = WPP_RECORDER_AND_TRACE_SF_qqd(
                       WPP_GLOBAL_Control->Logger,
                       v18,
                       WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                       gRimLog,
                       v20,
                       1u,
                       0xEu,
                       &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
      }
      if ( v14 )
      {
        v12 = v14;
LABEL_42:
        LOBYTE(v3) = ObfDereferenceObject(v12);
      }
    }
  }
  return (char)v3;
}
