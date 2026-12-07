/*
 * XREFs of ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callers:
 *     ?BuildComponentInformation@InteractiveControlParser@@CAJPEAU_HIDP_PREPARSED_DATA@@GPEAVInteractiveControlDevice@@@Z
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 *     ?IntializePreparssedData@SimpleHapticsController@@IEAAJXZ
 *     ?SetAutoTriggerWaveform@SimpleHapticsController@@QEAAJG@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     Feature_2546361658__private_IsEnabledDeviceUsage
 */

__int64 __fastcall SimpleHapticsController::SendDeviceIOControl(
        SimpleHapticsController *this,
        ULONG a2,
        void *a3,
        __int64 a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        unsigned int *a7)
{
  _FILE_OBJECT *v7; // rdi
  ULONG v8; // r15d
  NTSTATUS Status; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  _DEVICE_OBJECT *RelatedDeviceObject; // rax
  _DEVICE_OBJECT *v15; // rbx
  PVOID v16; // r14
  PIRP v17; // rax
  _IRP *v18; // rsi
  NTSTATUS v19; // ebx
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+30h] BYREF

  v7 = (_FILE_OBJECT *)*((_QWORD *)this + 7);
  v8 = a4;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( v7 )
  {
    ObfReferenceObject(v7);
    if ( (unsigned int)dword_1C035A118 > 4 )
    {
      LODWORD(v24) = a2;
      v21 = (__int64)"SimpleHapticsController::SendDeviceIOControl entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A118,
        byte_1C0323A1E,
        v12,
        v13,
        (void **)&v21,
        (__int64)&v24);
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    RelatedDeviceObject = IoGetRelatedDeviceObject(v7);
    v15 = RelatedDeviceObject;
    if ( !RelatedDeviceObject
      || (v16 = OutputBuffer,
          v17 = IoBuildDeviceIoControlRequest(
                  a2,
                  RelatedDeviceObject,
                  a3,
                  v8,
                  OutputBuffer,
                  OutputBufferLength,
                  0,
                  &Event,
                  &IoStatusBlock),
          (v18 = v17) == 0LL) )
    {
      Status = STATUS_UNSUCCESSFUL;
      goto LABEL_18;
    }
    v17->Tail.Overlay.CurrentStackLocation[-1].FileObject = v7;
    if ( (unsigned int)Feature_2546361658__private_IsEnabledDeviceUsage() )
    {
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
      if ( IofCallDriver(v15, v18) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
    }
    else
    {
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
      v19 = IofCallDriver(v15, v18);
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&OutputBuffer);
      if ( v19 != STATUS_PENDING || !v16 )
      {
        goto LABEL_17;
      }
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    if ( a7 )
    {
      *a7 = IoStatusBlock.Information;
    }
LABEL_17:
    Status = IoStatusBlock.Status;
    ObfDereferenceObject(v7);
    if ( Status >= 0 )
    {
      return (unsigned int)Status;
    }
    goto LABEL_18;
  }
  Status = STATUS_INVALID_DEVICE_STATE;
LABEL_18:
  if ( (unsigned int)dword_1C035A118 > 2 )
  {
    LODWORD(OutputBuffer) = Status;
    v24 = (__int64)"SimpleHapticsController::SendDeviceIOControl failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A118,
      byte_1C032393E,
      (__int64)a3,
      a4,
      (void **)&v24,
      (__int64)&OutputBuffer);
  }
  DbgPrintEx(
    0x4Du,
    0,
    "HapticsCtrl: (%s, %s:%d) ERROR: 0x%x, %s\n",
    "SimpleHapticsController::SendDeviceIOControl",
    "clientcore\\windows\\core\\ntuser\\kernel\\windows\\simplehapticsctrl.cxx",
    469,
    Status,
    "SimpleHapticsController::SendDeviceIOControl failed.");
  return (unsigned int)Status;
}
