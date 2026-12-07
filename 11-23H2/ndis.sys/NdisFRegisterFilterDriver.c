/*
 * XREFs of NdisFRegisterFilterDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??1NDIS_BIND_FILTER_DRIVER@@QEAA@XZ
 *     ??_G_NDIS_FILTER_DRIVER_BLOCK@@QEAAPEAXI@Z
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 *     ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 *     ?ndisFInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisQueryDriverImageName@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisValidateFilterDriverCharacteristicsHeader@@YAHPEBU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?SetRunningDriver@NDIS_BIND_FILTER_DRIVER@@QEAAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4CallRunMode@@@Z
 *     __security_check_cookie
 *     McTemplateK0zq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisFRegisterFilterDriver(
        PDRIVER_OBJECT DriverObject,
        NDIS_HANDLE FilterDriverContext,
        PNDIS_FILTER_DRIVER_CHARACTERISTICS FilterDriverCharacteristics,
        PNDIS_HANDLE NdisFilterDriverHandle)
{
  unsigned __int8 v4; // si
  __int64 v8; // rcx
  NDIS_STATUS FilterDriverRegistry; // ebx
  int (__fastcall *DirectOidRequestHandler)(void *, _NDIS_OID_REQUEST *); // r8
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // rdx
  _BOOL8 v12; // rcx
  unsigned __int8 MajorNdisVersion; // dl
  _UNICODE_STRING *p_ServiceName; // r12
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // ebx
  struct _NDIS_FILTER_DRIVER_BLOCK *Pool2; // rax
  struct _NDIS_FILTER_DRIVER_BLOCK *v19; // rsi
  NDIS_BIND_FILTER_DRIVER **p_Bind; // r14
  size_t v21; // r8
  unsigned int Flags; // eax
  size_t Length; // r8
  wchar_t *v24; // rdx
  wchar_t *v25; // rax
  wchar_t *Buffer; // rdx
  NDIS_BIND_FILTER_DRIVER **FilterDriver; // rax
  NDIS_BIND_FILTER_DRIVER *v28; // rbp
  NDIS_BIND_FILTER_DRIVER *v29; // rbx
  KIRQL v30; // al
  enum CallRunMode v31; // r8d
  NDIS_STATUS v33; // eax
  PVOID v34; // rbx
  struct _UNICODE_STRING *v35; // [rsp+28h] [rbp-80h]
  size_t Size; // [rsp+40h] [rbp-68h] BYREF
  PVOID P; // [rsp+48h] [rbp-60h] BYREF
  GUID Guid; // [rsp+50h] [rbp-58h] BYREF

  P = FilterDriverContext;
  v4 = 1;
  LODWORD(Size) = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)FilterDriverContext,
      1u,
      0xAu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      (char)DriverObject,
      &FilterDriverCharacteristics->FriendlyName.Length);
  }
  ndisWaitForKernelObject(&ndisPnPMutex);
  FilterDriverRegistry = ndisValidateFilterDriverCharacteristicsHeader(
                           FilterDriverCharacteristics,
                           (const WCHAR *)&Size);
  if ( FilterDriverRegistry )
  {
    if ( (byte_1C00F7642 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v8,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        0);
    }
  }
  else if ( FilterDriverCharacteristics->AttachHandler
         && FilterDriverCharacteristics->DetachHandler
         && FilterDriverCharacteristics->RestartHandler
         && FilterDriverCharacteristics->PauseHandler )
  {
    OidRequestHandler = FilterDriverCharacteristics->OidRequestHandler;
    v12 = FilterDriverCharacteristics->OidRequestCompleteHandler == 0LL;
    if ( v12 == (OidRequestHandler == 0LL) )
    {
      if ( !OidRequestHandler && FilterDriverCharacteristics->CancelOidRequestHandler )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xDu,
            (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_1C00F7642 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v12,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            3);
        }
        goto LABEL_39;
      }
      MajorNdisVersion = FilterDriverCharacteristics->MajorNdisVersion;
      if ( MajorNdisVersion > 6u || MajorNdisVersion == 6 && FilterDriverCharacteristics->MinorNdisVersion )
      {
        DirectOidRequestHandler = FilterDriverCharacteristics->DirectOidRequestHandler;
        v12 = FilterDriverCharacteristics->DirectOidRequestCompleteHandler == 0LL;
        if ( v12 != (DirectOidRequestHandler == 0LL) )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0xEu,
              (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
              DriverObject);
          }
          FilterDriverRegistry = -1073676283;
          if ( (byte_1C00F7642 & 4) != 0 )
          {
            McTemplateK0zq_EtwWriteTransfer(
              v12,
              &FilterRegistrationFailed,
              (__int64)DirectOidRequestHandler,
              FilterDriverCharacteristics->FriendlyName.Buffer,
              4);
          }
          goto LABEL_39;
        }
        if ( !DirectOidRequestHandler && FilterDriverCharacteristics->CancelDirectOidRequestHandler )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0xFu,
              (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
              DriverObject);
          }
          FilterDriverRegistry = -1073676283;
          if ( (byte_1C00F7642 & 4) != 0 )
          {
            McTemplateK0zq_EtwWriteTransfer(
              v12,
              &FilterRegistrationFailed,
              (__int64)DirectOidRequestHandler,
              FilterDriverCharacteristics->FriendlyName.Buffer,
              5);
          }
          goto LABEL_39;
        }
      }
      if ( !FilterDriverCharacteristics->SendNetBufferListsHandler
        && FilterDriverCharacteristics->CancelSendNetBufferListsHandler )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x10u,
            (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_1C00F7642 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v12,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            6);
        }
      }
      else
      {
        if ( MajorNdisVersion <= 6u && (MajorNdisVersion != 6 || FilterDriverCharacteristics->MinorNdisVersion < 0x28u) )
        {
          v4 = 0;
        }
        p_ServiceName = &FilterDriverCharacteristics->ServiceName;
        FilterDriverRegistry = ndisCreateFilterDriverRegistry(&FilterDriverCharacteristics->ServiceName, v4);
        if ( !FilterDriverRegistry )
        {
          if ( (FilterDriverCharacteristics->MajorNdisVersion > 6u
             || FilterDriverCharacteristics->MajorNdisVersion == 6
             && FilterDriverCharacteristics->MinorNdisVersion >= 0x32u)
            && (FilterDriverCharacteristics->Flags & 0xFFFFFFF8) != 0 )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v35) = FilterDriverCharacteristics->Flags;
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x11u,
                (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                v35);
            }
            FilterDriverRegistry = -1073741811;
          }
          else
          {
            v16 = FilterDriverCharacteristics->UniqueName.Length + (unsigned int)p_ServiceName->Length;
            v17 = v16 + FilterDriverCharacteristics->FriendlyName.Length + 360;
            if ( v17 <= 0xFFFF )
            {
              Pool2 = (struct _NDIS_FILTER_DRIVER_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'vfDN');
              v19 = Pool2;
              if ( !Pool2 )
              {
                FilterDriverRegistry = -1073741670;
                goto LABEL_39;
              }
              p_Bind = (NDIS_BIND_FILTER_DRIVER **)&Pool2->Bind;
              Pool2->Bind._p = 0LL;
              *(_WORD *)&Pool2->Header.Type = 260;
              Pool2->Header.Size = v17;
              Pool2->DriverObject = DriverObject;
              Pool2->FilterDriverContext = P;
              KeInitializeSpinLock(&Pool2->Lock);
              ndisInitializeRef(&v19->Ref, 5u);
              v21 = (unsigned int)Size;
              v19->DeviceList.Blink = &v19->DeviceList;
              v19->DeviceList.Flink = &v19->DeviceList;
              memmove(&v19->DefaultFilterCharacteristics, FilterDriverCharacteristics, v21);
              if ( v19->DefaultFilterCharacteristics.MajorNdisVersion <= 6u
                && (v19->DefaultFilterCharacteristics.MajorNdisVersion != 6
                 || v19->DefaultFilterCharacteristics.MinorNdisVersion < 0x32u) )
              {
                v19->DefaultFilterCharacteristics.Flags &= ~1u;
              }
              Flags = v19->DefaultFilterCharacteristics.Flags;
              Length = FilterDriverCharacteristics->FriendlyName.Length;
              v19->DefaultFilterCharacteristics.FriendlyName.Buffer = (wchar_t *)&v19[1].Header.Type;
              v24 = (wchar_t *)(&v19[1].Header.Type + Length);
              v19->Flags = Flags;
              v25 = (wchar_t *)((char *)v24 + FilterDriverCharacteristics->UniqueName.Length);
              v19->DefaultFilterCharacteristics.UniqueName.Buffer = v24;
              Buffer = FilterDriverCharacteristics->FriendlyName.Buffer;
              v19->DefaultFilterCharacteristics.ServiceName.Buffer = v25;
              memmove(&v19[1], Buffer, Length);
              RtlUpcaseUnicodeString(
                &v19->DefaultFilterCharacteristics.UniqueName,
                &FilterDriverCharacteristics->UniqueName,
                0);
              memmove(
                v19->DefaultFilterCharacteristics.ServiceName.Buffer,
                FilterDriverCharacteristics->ServiceName.Buffer,
                p_ServiceName->Length);
              Guid = 0LL;
              if ( RtlGUIDFromString(&FilterDriverCharacteristics->UniqueName, &Guid) < 0 )
              {
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_Z(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x13u,
                    (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                    &FilterDriverCharacteristics->UniqueName.Length);
                }
              }
              else
              {
                FilterDriver = (NDIS_BIND_FILTER_DRIVER **)ndisBindGetFilterDriver(&P, &Guid, 1);
                if ( p_Bind != FilterDriver )
                {
                  v28 = *FilterDriver;
                  *FilterDriver = 0LL;
                  v29 = *p_Bind;
                  if ( *p_Bind
                    && _InterlockedExchangeAdd((volatile signed __int32 *)&v29[1].DriverReady, 0xFFFFFFFF) == 1 )
                  {
                    NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER(v29);
                    ExFreePoolWithTag(v29, 'DlFB');
                  }
                  *p_Bind = v28;
                }
                if ( P && _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
                {
                  v34 = P;
                  NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER((NDIS_BIND_FILTER_DRIVER *)P);
                  ExFreePoolWithTag(v34, 'DlFB');
                }
                if ( *p_Bind )
                {
                  *NdisFilterDriverHandle = v19;
                  if ( !FilterDriverCharacteristics->SetOptionsHandler
                    || (v33 = ndisFInvokeSetOptions(v19), (FilterDriverRegistry = v33) == 0) )
                  {
                    v30 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
                    v19->NextFilterDriver = ndisFilterDriverList;
                    ndisFilterDriverList = v19;
                    KeReleaseSpinLock(&ndisFilterDriverListLock, v30);
                    ObfReferenceObject(ndisDriverObject);
                    ndisQueryDriverImageName(&FilterDriverCharacteristics->ServiceName, &v19->ImageName);
                    ndisWriteDriverNDISVersionToServiceKey(
                      FilterDriverCharacteristics->MajorNdisVersion,
                      FilterDriverCharacteristics->MinorNdisVersion,
                      1,
                      FilterDriverCharacteristics->MajorDriverVersion,
                      FilterDriverCharacteristics->MinorDriverVersion,
                      &FilterDriverCharacteristics->ServiceName);
                    FilterDriverRegistry = 0;
                    NDIS_BIND_FILTER_DRIVER::SetRunningDriver(*p_Bind, v19, v31);
                    goto LABEL_39;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v35) = v33;
                    WPP_RECORDER_SF_d(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      1u,
                      0x15u,
                      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                      v35);
                  }
                  *NdisFilterDriverHandle = 0LL;
                  goto LABEL_90;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF__guid_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x14u,
                    (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                    (__int64)&Guid);
                }
              }
              FilterDriverRegistry = -1073741823;
LABEL_90:
              _NDIS_FILTER_DRIVER_BLOCK::`scalar deleting destructor'(v19);
              ExFreePoolWithTag(v19, 0);
              goto LABEL_39;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x12u,
                (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                DriverObject);
            }
            FilterDriverRegistry = -1073741811;
            if ( (byte_1C00F7642 & 4) != 0 )
            {
              McTemplateK0zq_EtwWriteTransfer(
                v16,
                &FilterRegistrationFailed,
                v15,
                FilterDriverCharacteristics->FriendlyName.Buffer,
                7);
            }
          }
        }
      }
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xCu,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_1C00F7642 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v12,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          2);
      }
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        DriverObject);
    }
    FilterDriverRegistry = -1073676283;
    if ( (byte_1C00F7642 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v8,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        1);
    }
  }
LABEL_39:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v35) = FilterDriverRegistry;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x16u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      v35);
  }
  KeReleaseMutex(&ndisPnPMutex, 0);
  return FilterDriverRegistry;
}
