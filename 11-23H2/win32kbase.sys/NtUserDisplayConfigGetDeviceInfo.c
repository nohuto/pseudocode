/*
 * XREFs of NtUserDisplayConfigGetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?HelperCreateLiveDumpWithWdLogs@@YAXJW4_DISPLAY_INFO_FAILURE_POINT@@@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _DeviceInfoTranslateStatusDefault
 *     DrvSampleDisplayState
 *     memmove
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisplayConfigGetDeviceInfo(char *a1)
{
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER *QuotaZInit; // rsi
  PVOID v3; // r15
  signed int DeviceInfoInternal; // ebx
  unsigned int *v5; // rdx
  size_t v6; // r12
  _DWORD *v7; // rax
  _DWORD *v8; // r14
  unsigned __int64 v9; // rdx
  NSInstrumentation::CLeakTrackingAllocator *type; // rcx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v11; // edx
  __int64 v12; // rcx
  bool v13; // r13
  DISPLAYCONFIG_DEVICE_INFO_TYPE v14; // r12d
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v15; // edx
  __int64 v16; // rcx
  int IsWddmConnectedSession; // eax
  int GetterTypeSize; // eax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v20; // rax
  unsigned int v22; // eax
  __int64 v23; // rdx
  int v24; // r13d
  _DWORD *v25; // r14
  __int64 v26; // r14
  __int64 v27; // r12
  int size; // [rsp+30h] [rbp-A8h]
  int v29; // [rsp+34h] [rbp-A4h]
  unsigned int v30; // [rsp+38h] [rbp-A0h]
  unsigned int id; // [rsp+3Ch] [rbp-9Ch]
  __int64 v32; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-70h]
  volatile void *Address; // [rsp+F8h] [rbp+20h]

  QuotaZInit = 0LL;
  v3 = 0LL;
  Address = 0LL;
  size = 0;
  id = 0;
  v30 = 0;
  v29 = 0;
  DeviceInfoInternal = 0;
  if ( !gbVideoInitialized )
  {
    DeviceInfoInternal = -1073741823;
    goto LABEL_54;
  }
  v5 = (unsigned int *)(a1 + 4);
  if ( (unsigned __int64)(a1 + 4) >= MmUserProbeAddress )
  {
    v5 = (unsigned int *)MmUserProbeAddress;
  }
  v6 = *v5;
  if ( (unsigned int)v6 < 0x14 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  QuotaZInit = (struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            (NSInstrumentation::CLeakTrackingAllocator *)MmUserProbeAddress,
                                                            (unsigned __int64)v5,
                                                            (unsigned int)v6,
                                                            0x63447355u);
  if ( !QuotaZInit )
  {
    v7 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v7 = (_DWORD *)MmUserProbeAddress;
    }
    if ( *v7 == -21 && (_DWORD)v6 == 2056 )
    {
      if ( a1 + 2020 < a1 + 2016 || (unsigned __int64)(a1 + 2020) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *((_DWORD *)a1 + 504) = 0;
      if ( a1 + 2024 < a1 + 2020 || (unsigned __int64)(a1 + 2024) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *((_DWORD *)a1 + 505) = 0;
      v8 = a1 + 2024;
      if ( v8 + 1 < v8 || (unsigned __int64)(v8 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *v8 = 1144084230;
    }
    WdLogSingleEntry2(2LL, v6, 1144084230LL);
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)&a1[v6] > MmUserProbeAddress || &a1[v6] < a1 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(QuotaZInit, a1, v6);
  QuotaZInit->size = v6;
  type = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)QuotaZInit->type;
  if ( (_DWORD)type == -21 )
  {
    if ( (_DWORD)v6 == 2056 )
    {
      id = QuotaZInit[100].id;
      v30 = QuotaZInit[101].type;
      *(_QWORD *)&QuotaZInit[100].id = 0LL;
      v29 = 1;
      goto LABEL_29;
    }
LABEL_73:
    DeviceInfoInternal = -1073741811;
    goto LABEL_54;
  }
  if ( (_DWORD)type != -15 )
  {
    goto LABEL_29;
  }
  if ( (_DWORD)v6 != 32 )
  {
    goto LABEL_73;
  }
  v22 = QuotaZInit[1].type;
  if ( v22 )
  {
    v3 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(type, v9, v22, 0x63447355u);
    if ( !v3 )
    {
      DeviceInfoInternal = -1073741801;
      goto LABEL_54;
    }
    Address = *(volatile void **)&QuotaZInit[1].size;
    *(_QWORD *)&QuotaZInit[1].size = v3;
    type = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)QuotaZInit->type;
  }
LABEL_29:
  v13 = DispConfigTypes::RequiresUserCritShared(type, (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v9);
  if ( v13 )
  {
    PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(v12);
  }
  v14 = QuotaZInit->type;
  if ( DispConfigTypes::AllowInAnySession((DispConfigTypes *)(unsigned int)QuotaZInit->type, v11) )
  {
    goto LABEL_35;
  }
  if ( !gfSwitchInProgress )
  {
    IsWddmConnectedSession = UserIsWddmConnectedSession();
    v16 = 3221225506LL;
    if ( !IsWddmConnectedSession )
    {
      DeviceInfoInternal = -1073741790;
    }
LABEL_35:
    if ( DeviceInfoInternal >= 0 )
    {
      GetterTypeSize = DispConfigTypes::GetGetterTypeSize((DispConfigTypes *)(unsigned int)v14, v15);
      if ( !GetterTypeSize || QuotaZInit->size != GetterTypeSize )
      {
        DeviceInfoInternal = -1073741811;
      }
      if ( DeviceInfoInternal >= 0 )
      {
        DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal(QuotaZInit, 1);
      }
    }
    goto LABEL_40;
  }
  DeviceInfoInternal = -1073741823;
LABEL_40:
  if ( v13 )
  {
    UserSessionSwitchLeaveCrit(v16);
  }
  if ( DeviceInfoInternal < 0 && v29 )
  {
    size = QuotaZInit[101].size;
  }
  if ( DeviceInfoInternal == -2147483643 )
  {
    DeviceInfoInternal = -1073741789;
  }
  else if ( DeviceInfoInternal != -1073741789 )
  {
    DeviceInfoInternal = DeviceInfoTranslateStatusDefault(QuotaZInit->type, DeviceInfoInternal);
  }
  if ( QuotaZInit->type == -15 )
  {
    *(_QWORD *)&QuotaZInit[1].size = Address;
    if ( DeviceInfoInternal >= 0 )
    {
      if ( QuotaZInit[1].type )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForWrite(Address, (unsigned int)QuotaZInit[1].type, CurrentProcessWow64Process != 0 ? 1 : 4);
        memmove((void *)Address, v3, (unsigned int)QuotaZInit[1].type);
      }
    }
  }
  if ( QuotaZInit->type == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE && DeviceInfoInternal >= 0 )
  {
    QuotaZInit[1].adapterId.LowPart = 0;
  }
  v20 = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a1, QuotaZInit->size, v20 != 0 ? 1 : 4);
  memmove(a1, QuotaZInit, QuotaZInit->size);
LABEL_54:
  if ( DeviceInfoInternal < 0 && v29 )
  {
    v32 = 0LL;
    v33 = 0;
    DrvSampleDisplayState(&v32);
    v23 = (unsigned int)v32;
    if ( id != (_DWORD)v32 || (v24 = 1, v30 != v33) )
    {
      v24 = 0;
    }
    if ( v24 )
    {
      v26 = size;
      v27 = DeviceInfoInternal;
    }
    else
    {
      v25 = a1 + 2024;
      if ( v25 + 1 < v25 || (unsigned __int64)(v25 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *v25 = 0;
      v26 = size;
      WdLogSingleEntry5(2LL, id, v30, v23, v33, size);
      v27 = DeviceInfoInternal;
      WdLogSingleEntry2(2LL, DeviceInfoInternal, size);
    }
    if ( dword_1C028F530 || !v24 )
    {
      WdLogSingleEntry2(2LL, v27, v26);
    }
    else
    {
      dword_1C028F530 = 1;
      HelperCreateLiveDumpWithWdLogs((unsigned int)DeviceInfoInternal, size);
    }
  }
  if ( v3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v3);
  }
  if ( QuotaZInit )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)QuotaZInit);
  }
  return (unsigned int)DeviceInfoInternal;
}
