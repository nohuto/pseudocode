/*
 * XREFs of rimOnPnpArrived
 * Callers:
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDirectStartStopDeviceRead
 *     RIMDoOnPnpNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMCloseDev
 *     RIMDeliverDeviceResetRequest
 *     RimDeviceTypeToRimInputType
 *     RIMFreeDev
 *     RIMGetDeviceObjectPointer
 *     RIMIsRawInputActive
 *     RIMIsTestSigningOn
 *     RIMLockExclusive
 *     RIMOpenDev
 *     RIMQueryDev
 *     RIMRegisterForDeviceChangeNotifications
 *     RIMStartDeviceSpecificRead
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dqqS
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 *     WPP_RECORDER_AND_TRACE_SF_qqS
 */

__int64 __fastcall rimOnPnpArrived(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  __int64 v4; // rdi
  char v6; // si
  char v7; // cl
  ACCESS_MASK v8; // r14d
  ULONG v9; // ebx
  __int64 v10; // r8
  int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  char v15; // dl
  char v17; // dl
  int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // r8
  PVOID v21; // r12
  PVOID *v22; // r14
  int v23; // eax
  __int64 v24; // r9
  void *v25; // rcx
  __int64 v26; // rax
  char v27; // dl
  int v28; // ecx
  char v29; // dl
  int v30; // edx
  __int64 v31; // r8
  __int64 v32; // r9
  void *v33; // rcx
  int v34; // ebx
  void *v35; // rcx
  int v36; // edx
  unsigned int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // r9
  PVOID *v40; // [rsp+20h] [rbp-79h]
  PVOID *v41; // [rsp+20h] [rbp-79h]
  int v42; // [rsp+20h] [rbp-79h]
  int v43; // [rsp+20h] [rbp-79h]
  int HandleInformation; // [rsp+28h] [rbp-71h]
  int HandleInformationa; // [rsp+28h] [rbp-71h]
  int v46; // [rsp+38h] [rbp-61h]
  PVOID v47; // [rsp+60h] [rbp-39h] BYREF
  PVOID Object; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES v49; // [rsp+70h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+7h] BYREF
  int v51; // [rsp+A8h] [rbp+Fh]

  v3 = (void *)a3;
  v4 = a2;
  v6 = 1;
  if ( (*(_DWORD *)(a2 + 184) & 1) == 0 )
  {
    LODWORD(v47) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      gRimLog,
      4u,
      1u,
      0x12u,
      (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
  }
  *(_DWORD *)(v4 + 184) &= ~1u;
  if ( (*(_DWORD *)(v4 + 184) & 0x40) == 0 )
  {
    v7 = *(_BYTE *)(v4 + 48);
    if ( v7 != 3 )
    {
      if ( v3 == (void *)-1LL )
      {
        *(_QWORD *)&v49.Length = 48LL;
        v49.ObjectName = (PUNICODE_STRING)(v4 + 208);
        v49.SecurityQualityOfService = &Handle;
        v8 = 1048577;
        *(_QWORD *)&v49.Attributes = 512LL;
        v9 = 2;
        v51 = 257;
        v49.RootDirectory = 0LL;
        v49.SecurityDescriptor = 0LL;
        Handle = (HANDLE)0x20000000CLL;
        if ( v7 == 2 )
        {
          v8 = 1048579;
          if ( (*(_DWORD *)(v4 + 200) & 0x200) != 0 )
          {
            v9 = (unsigned int)RIMIsTestSigningOn() != 0 ? 3 : 0;
          }
          else
          {
            v26 = *(_QWORD *)(v4 + 472);
            if ( !v26 || *(_DWORD *)(v26 + 24) == 6 )
            {
              v9 = 3;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v27 = 0;
              }
              if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqS(
                  WPP_GLOBAL_Control->Logger,
                  v27,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  22LL,
                  (int)v40,
                  HandleInformation,
                  0x16u,
                  v46,
                  a1,
                  v4,
                  *(const wchar_t **)(v4 + 216));
              }
            }
          }
        }
        v11 = RIMOpenDev(v4, &v49, v8, v9, (int)v40);
        if ( v11 < 0 )
        {
          goto LABEL_102;
        }
      }
      else
      {
        Handle = 0LL;
        v11 = ObReferenceObjectByHandle(v3, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle, 0LL);
        *(_QWORD *)(v4 + 232) = Handle;
        if ( v11 < 0 )
        {
          goto LABEL_102;
        }
        *(_DWORD *)(v4 + 184) |= 0x40000u;
        *(_QWORD *)(v4 + 224) = v3;
      }
      if ( *(_BYTE *)(v4 + 48) == 2 || (v11 = RIMQueryDev(a1, v4), v11 >= 0) )
      {
        if ( (*(_DWORD *)(v4 + 184) & 0x20) != 0 || *(_QWORD *)(v4 + 248) )
        {
          goto LABEL_22;
        }
        if ( !*(_QWORD *)(a1 + 120) )
        {
          LODWORD(v47) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 526);
        }
        v11 = RIMRegisterForDeviceChangeNotifications(
                v4,
                *(_DRIVER_OBJECT **)(a1 + 120),
                v10,
                (void *)v4,
                (PVOID *)(v4 + 248));
        if ( v11 >= 0 )
        {
          v11 = RawInputManagerDeviceObjectReference(*(void **)(v4 + 32));
          if ( v11 >= 0 )
          {
LABEL_22:
            RIMDeliverDeviceResetRequest((char *)v4);
            v12 = *(_DWORD *)(v4 + 184) & 0xFFFFFBFF;
            *(_DWORD *)(v4 + 184) = v12;
            if ( *(_BYTE *)(v4 + 48) != 2
              || (v28 = *(_DWORD *)(v4 + 200), (v28 & 0x80u) != 0)
              || (v28 & 0x100) != 0
              || (v28 & 0x200) != 0
              || (v12 & 0x10000) != 0
              || (unsigned int)RIMIsRawInputActive(v4) )
            {
              RIMLockExclusive((PULONG_PTR)(a1 + 760));
              v14 = *(_DWORD *)(v4 + 80);
              if ( (v14 & 1) != 0 )
              {
                *(_DWORD *)(v4 + 80) = v14 | 2;
              }
              else
              {
                RIMStartDeviceSpecificRead(a1, v4, v13);
              }
              *(_QWORD *)(a1 + 768) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 760), 0);
              KeLeaveCriticalRegion();
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v29 = 0;
              }
              if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqS(
                  WPP_GLOBAL_Control->Logger,
                  v29,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  23LL,
                  (int)v41,
                  HandleInformation,
                  0x17u,
                  v46,
                  a1,
                  v4,
                  *(const wchar_t **)(v4 + 216));
              }
              RIMCloseDev(v4);
              if ( *(_QWORD *)(v4 + 248)
                && (unsigned int)dword_1C027E3D8 > 5
                && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
              {
                v30 = *(unsigned __int8 *)(v4 + 48);
                Handle = *(HANDLE *)(v4 + 216);
                LODWORD(v47) = RimDeviceTypeToRimInputType(v4, v30);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                  (__int64)&dword_1C027E3D8,
                  (unsigned __int8 *)dword_1C024FDC5,
                  v31,
                  v32,
                  (__int64)&v47,
                  (const WCHAR **)&Handle);
              }
            }
LABEL_26:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v15 = 0;
            }
            if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v15,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                (__int64)v41,
                1u,
                0x18u,
                (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
            }
            return (unsigned int)v11;
          }
        }
      }
LABEL_102:
      v33 = *(void **)(v4 + 248);
      v34 = v11;
      if ( v33 )
      {
        v11 = IoUnregisterPlugPlayNotification(v33);
        if ( v11 < 0 )
        {
          LODWORD(v47) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 631);
        }
        v35 = *(void **)(v4 + 32);
        *(_QWORD *)(v4 + 248) = 0LL;
        ObfDereferenceObject(v35);
      }
      if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
      {
        v36 = *(unsigned __int8 *)(v4 + 48);
        LODWORD(v47) = v34;
        v37 = RimDeviceTypeToRimInputType(v4, v36);
        Object = *(PVOID *)(v4 + 216);
        Handle = (HANDLE)v37;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v38,
          byte_1C024FD74,
          v37,
          v39,
          (const WCHAR **)&Object,
          (__int64)&Handle,
          (__int64)&v47);
      }
      RIMCloseDev(v4);
      RIMFreeDev(a1, v4);
      goto LABEL_26;
    }
    v47 = 0LL;
    Object = 0LL;
    Handle = 0LL;
    v18 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(v4 + 208), a2, a3, &Handle, &v47, (PDEVICE_OBJECT *)&Object);
    if ( v18 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dqqS(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v19,
          v42,
          HandleInformationa,
          0x15u,
          v46,
          v18,
          a1,
          v4,
          *(const wchar_t **)(v4 + 216));
      }
      v22 = (PVOID *)(v4 + 248);
    }
    else
    {
      ObfReferenceObject(Object);
      v21 = v47;
      *(_QWORD *)(v4 + 232) = v47;
      if ( !*(_QWORD *)(a1 + 120) )
      {
        LODWORD(v47) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 376);
      }
      v22 = (PVOID *)(v4 + 248);
      v23 = RIMRegisterForDeviceChangeNotifications(
              v4,
              *(_DRIVER_OBJECT **)(a1 + 120),
              v20,
              (void *)v4,
              (PVOID *)(v4 + 248));
      *(_QWORD *)(v4 + 232) = 0LL;
      v18 = v23;
      ObfDereferenceObject(v21);
      ObfDereferenceObject(Object);
      ZwClose(Handle);
      if ( v18 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dqqS(
            WPP_GLOBAL_Control->Logger,
            v6,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v24,
            v43,
            HandleInformationa,
            0x14u,
            v46,
            v18,
            a1,
            v4,
            *(const wchar_t **)(v4 + 216));
        }
      }
      else
      {
        v18 = RawInputManagerDeviceObjectReference(*(void **)(v4 + 32));
      }
      if ( v18 >= 0 )
      {
        return (unsigned int)v18;
      }
    }
    if ( *v22 )
    {
      v18 = IoUnregisterPlugPlayNotification(*v22);
      if ( v18 < 0 )
      {
        LODWORD(v47) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 421);
      }
      v25 = *(void **)(v4 + 32);
      *v22 = 0LL;
      ObfDereferenceObject(v25);
    }
    RIMCloseDev(v4);
    RIMFreeDev(a1, v4);
    return (unsigned int)v18;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v17,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      (__int64)v40,
      1u,
      0x13u,
      (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
  }
  return 0LL;
}
