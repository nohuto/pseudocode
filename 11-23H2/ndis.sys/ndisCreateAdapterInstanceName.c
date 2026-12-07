/*
 * XREFs of ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$attach_to_smart_pointer@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@X@wil@@YAXAEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@PEAU_UNICODE_STRING@@@Z
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??$out_param@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@details@0@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ndisMiniportQueryDeviceProperty
 *     ndisMiniportQueryInterfaceProperty
 *     WdmlibRtlInitUnicodeStringEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqd
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall ndisCreateAdapterInstanceName(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _UNICODE_STRING **a2,
        struct _UNICODE_STRING **a3)
{
  struct _UNICODE_STRING **v3; // r14
  __int64 v6; // rax
  void *v7; // rdx
  _DEVICE_OBJECT *PhysicalDeviceObject; // r14
  __int64 v9; // r12
  int DeviceProperty; // edi
  SIZE_T v11; // r8
  PUNICODE_STRING v12; // rbx
  NTSTATUS inited; // eax
  struct _UNICODE_STRING *v14; // rbx
  struct _UNICODE_STRING *v15; // rcx
  char v16; // r10
  unsigned __int16 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  wchar_t *Buffer; // r9
  unsigned __int16 v22; // r9
  __int64 v23; // rax
  struct _UNICODE_STRING *v24; // rax
  char v25[8]; // [rsp+30h] [rbp-38h]
  void **v26; // [rsp+40h] [rbp-28h] BYREF
  void *v27; // [rsp+48h] [rbp-20h]
  char v28; // [rsp+50h] [rbp-18h]
  ULONG BufferLength; // [rsp+B0h] [rbp+48h] BYREF
  PVOID P; // [rsp+B8h] [rbp+50h] BYREF
  PVOID v31; // [rsp+C0h] [rbp+58h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+C8h] [rbp+60h] BYREF

  v31 = a3;
  v3 = a3;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x1Eu,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1);
  }
  P = 0LL;
  v6 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>((__int64)&v26, (__int64)&P);
  if ( (a1->Flags & 0x180) == 0 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    PhysicalDeviceObject = a1->PhysicalDeviceObject;
    v9 = v6;
    BufferLength = 0;
    DeviceProperty = IoGetDeviceProperty(PhysicalDeviceObject, DevicePropertyFriendlyName, 0, 0LL, &BufferLength);
    if ( (int)(DeviceProperty + 0x80000000) >= 0 && DeviceProperty != -1073741789 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x10u,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          PhysicalDeviceObject,
          DeviceProperty);
      }
      goto LABEL_10;
    }
    v11 = BufferLength + 16LL;
    if ( v11 < BufferLength )
    {
      DeviceProperty = -1073741675;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x11u,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          PhysicalDeviceObject);
      }
      goto LABEL_10;
    }
    MakeSizedPoolPtr<_UNICODE_STRING>(&DestinationString, 0x6E61444Eu, v11);
    v12 = DestinationString;
    if ( !DestinationString )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x12u,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          PhysicalDeviceObject);
      }
      wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&DestinationString);
      DeviceProperty = -1073741670;
      goto LABEL_10;
    }
    inited = IoGetDeviceProperty(
               PhysicalDeviceObject,
               DevicePropertyFriendlyName,
               BufferLength,
               &DestinationString[1],
               &BufferLength);
    DeviceProperty = inited;
    if ( inited < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = 19;
LABEL_36:
        WPP_RECORDER_SF_qqd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          v22,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          PhysicalDeviceObject,
          inited);
      }
    }
    else
    {
      inited = WdmlibRtlInitUnicodeStringEx(v12, &v12[1].Length);
      DeviceProperty = inited;
      if ( inited >= 0 )
      {
        *(_QWORD *)(v9 + 8) = v12;
        DeviceProperty = 0;
LABEL_10:
        if ( v28 )
        {
          wil::attach_to_smart_pointer<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>,void>(v26, v27);
        }
        if ( DeviceProperty )
        {
          v23 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>(
                  (__int64)&v26,
                  (__int64)&P);
          DeviceProperty = ndisMiniportQueryDeviceProperty(
                             (__int64)a1,
                             DevicePropertyDeviceDescription,
                             (PUNICODE_STRING *)(v23 + 8));
          if ( v28 )
          {
            wil::attach_to_smart_pointer<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>,void>(v26, v27);
          }
        }
        v3 = (struct _UNICODE_STRING **)v31;
        goto LABEL_14;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = 20;
        goto LABEL_36;
      }
    }
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&DestinationString);
    goto LABEL_10;
  }
  DeviceProperty = ndisMiniportQueryInterfaceProperty((__int64)a1, v7, (HANDLE **)(v6 + 8));
  if ( v28 )
  {
    wil::attach_to_smart_pointer<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>,void>(v26, v27);
  }
LABEL_14:
  if ( DeviceProperty < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v25 = DeviceProperty;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x1Fu,
        (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
        a1,
        *(_QWORD *)v25);
    }
    goto LABEL_53;
  }
  Rtl::DuplicateUnicodeString(&v31, (const void **)P);
  v14 = (struct _UNICODE_STRING *)v31;
  if ( !v31 )
  {
    DeviceProperty = -1073741670;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x20u,
        (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
        a1);
    }
LABEL_53:
    v15 = (struct _UNICODE_STRING *)P;
    goto LABEL_26;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x21u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      (unsigned __int16 *)v31);
  }
  v15 = (struct _UNICODE_STRING *)P;
  v16 = 0;
  v17 = 0;
  v18 = (unsigned __int64)*(unsigned __int16 *)P >> 1;
  if ( v18 )
  {
    v19 = 0LL;
    do
    {
      Buffer = v15->Buffer;
      if ( Buffer[v19] == 47 )
      {
        v16 = 1;
        Buffer[v19] = 45;
        v15 = (struct _UNICODE_STRING *)P;
      }
      v19 = ++v17;
    }
    while ( v17 < v18 );
    if ( v16 )
    {
      v24 = v15;
      v15 = 0LL;
      *v3 = v24;
    }
  }
  *a2 = v14;
LABEL_26:
  P = 0LL;
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v25 = DeviceProperty;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x22u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      *(_QWORD *)v25);
  }
  return (unsigned int)DeviceProperty;
}
