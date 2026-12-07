/*
 * XREFs of ndisIfUpdateIfBlockFromPersistedState
 * Callers:
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 * Callees:
 *     ??0NdisNetworkInterfacePersistedState@@QEAA@XZ
 *     ??1NdisNetworkInterfacePersistedState@@QEAA@XZ
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ndisIfReferenceMiniport@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkId@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     __security_check_cookie
 *     ndisIfReadHiddenFlag
 *     ndisIfUpdateInterfaceFromPersistentStore
 *     ndisIfUpdateStringIfNeeded
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid__guid__guid_
 *     WPP_RECORDER_SF__guid_L
 */

void __fastcall ndisIfUpdateIfBlockFromPersistedState(struct _NDIS_IF_BLOCK *a1, struct KRegKey *this)
{
  struct NdisNetworkInterfacePersistedState *v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  struct _NDIS_MINIPORT_BLOCK *v7; // rax
  struct _NDIS_MINIPORT_BLOCK *v8; // rdi
  _DEVICE_OBJECT *PhysicalDeviceObject; // rdx
  struct _NDIS_MINIPORT_BLOCK *v10; // rdx
  NTSTATUS v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  _GUID *p_InterfaceGuid; // rbx
  int updated; // eax
  __int64 v16; // r8
  PVOID v17; // rcx
  PVOID v18; // rcx
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v20[8]; // [rsp+30h] [rbp-D0h]
  bool v21; // [rsp+40h] [rbp-C0h] BYREF
  struct KRegKey *v22; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v24; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct KRegKey v26; // [rsp+70h] [rbp-90h] BYREF
  const void **v27; // [rsp+78h] [rbp-88h]
  struct _GUID v28; // [rsp+94h] [rbp-6Ch] BYREF

  NdisNetworkInterfacePersistedState::NdisNetworkInterfacePersistedState((NdisNetworkInterfacePersistedState *)&v26);
  Handle[0] = 0LL;
  Ndis::BindRegistry::ReadNetworkInterfaceV2(this, (struct KRegKey *)Handle, &v26, v4);
  v24 = 0LL;
  v22 = this;
  if ( (int)NetSetupPropertyBag::ReadString((void ***)&v22, (const struct _NETSETUPPROPKEY *)&unk_1C00E49C8, &v24) >= 0 )
  {
    ndisIfUpdateStringIfNeeded((const wchar_t *)&a1->Type, (const void **)v26.m_ptr, &a1->ifAlias.Length, 0, 20);
  }
  P = 0LL;
  if ( (int)NetSetupPropertyBag::ReadString((void ***)&v22, (const struct _NETSETUPPROPKEY *)&unk_1C00E49B0, &P) >= 0 )
  {
    ndisIfUpdateStringIfNeeded((const wchar_t *)&a1->Type, v27, &a1->ifDescr.Length, 2, 4);
  }
  if ( (int)ndisIfReadNetworkGuidFromKey(this, &v28) >= 0
    && (int)ndisIfUpdateInterfaceIsolationNetworkId(a1, &v28, 0) < 0
    && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid__guid__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&v28,
      v5,
      v6,
      MessageGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)a1->Network + 32,
      (__int64)&v28);
  }
  v21 = 0;
  v7 = ndisIfReferenceMiniport(a1, 0x15u);
  v8 = v7;
  if ( v7 )
  {
    PhysicalDeviceObject = v7->PhysicalDeviceObject;
  }
  else
  {
    PhysicalDeviceObject = 0LL;
  }
  v11 = ndisIfReadHiddenFlag((void ***)&v22, PhysicalDeviceObject, &v21);
  if ( v11 < 0 )
  {
    if ( !v8 )
    {
      goto LABEL_22;
    }
LABEL_16:
    ndisIfDereferenceMiniport(a1, v10, 0x15u);
    if ( v11 < 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  ndisIfUpdateInterfaceHiddenFlag(a1, v21);
  if ( v8 )
  {
    ndisMUpdateHiddenFlag(v8, v21);
    goto LABEL_16;
  }
LABEL_17:
  p_InterfaceGuid = &a1->InterfaceGuid;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids,
      (__int64)p_InterfaceGuid);
  }
  updated = ndisIfUpdateInterfaceFromPersistentStore((__int64)&v26, v12, v13);
  if ( updated < 0 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v20 = updated;
    WPP_RECORDER_SF__guid_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v16,
      0x15u,
      (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids,
      (__int64)p_InterfaceGuid,
      *(_QWORD *)v20);
  }
LABEL_22:
  v17 = P;
  P = 0LL;
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'rtSK');
  }
  v18 = v24;
  v24 = 0LL;
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'rtSK');
  }
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  NdisNetworkInterfacePersistedState::~NdisNetworkInterfacePersistedState((NdisNetworkInterfacePersistedState *)&v26);
}
