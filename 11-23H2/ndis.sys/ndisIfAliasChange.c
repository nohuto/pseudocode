/*
 * XREFs of ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     __security_check_cookie
 *     memmove
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_ZZ
 */

__int64 __fastcall ndisIfAliasChange(
        const struct _UNICODE_STRING *a1,
        const struct _UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v6; // ax
  NTSTATUS v7; // edi
  KIRQL v8; // bl
  struct _LIST_ENTRY *InterfaceByInterfaceGuid; // rax
  __int64 v10; // rsi
  unsigned __int8 *v11; // r15
  unsigned __int16 Length; // ax
  struct _NDIS_REFCOUNT_BLOCK *v13; // rcx
  KIRQL v14; // bl
  int MessageGuid; // [rsp+20h] [rbp-60h]
  char v17[8]; // [rsp+28h] [rbp-58h]
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v19[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int8 *v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  Guid = 0LL;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZZ(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, a4, MessageGuid, &a1->Length, &a2->Length);
  }
  v6 = a1->Length - ndisDeviceStr.Length;
  GuidString.Buffer = &a1->Buffer[(unsigned __int64)ndisDeviceStr.Length >> 1];
  GuidString.Length = v6;
  GuidString.MaximumLength = v6 + 2;
  v7 = RtlGUIDFromString(&GuidString, &Guid);
  if ( v7 >= 0 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(&Guid);
    v10 = (__int64)InterfaceByInterfaceGuid;
    if ( InterfaceByInterfaceGuid )
    {
      v11 = (unsigned __int8 *)&InterfaceByInterfaceGuid[37].Flink + 4;
      Length = 512;
      if ( a2->Length <= 0x200u )
      {
        Length = a2->Length;
      }
      *(_WORD *)v11 = Length;
      memmove((void *)(v10 + 598), a2->Buffer, Length);
      v13 = *(struct _NDIS_REFCOUNT_BLOCK **)(v10 + 1432);
      v19[1] = 0;
      v19[0] = 0;
      v21 = 516;
      v20 = v11;
      v22 = 20;
      NdisReferenceWithTag(v13, 0xBu);
      ++*(_DWORD *)(v10 + 1304);
      KeReleaseSpinLock(&ndisIfListLock, v8);
      ndisIfUpdatePersistedInterfaceInfo((unsigned __int8 *)(v10 + 1312), 516, 4, v11);
      ndisNsiNotifyClientInterfaceChange(v10, 0, (__int64)v19, 0);
      v14 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v10, 0xBu);
      KeReleaseSpinLock(&ndisIfListLock, v14);
    }
    else
    {
      KeReleaseSpinLock(&ndisIfListLock, v8);
      v7 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = v7;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_900830c1729f38670cf8e0a8f44a346b_Traceguids,
      *(_QWORD *)v17);
  }
  return (unsigned int)v7;
}
