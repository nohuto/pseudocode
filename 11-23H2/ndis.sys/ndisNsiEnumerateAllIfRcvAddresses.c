/*
 * XREFs of ?ndisNsiEnumerateAllIfRcvAddresses@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ndisNsiEnumerateAllIfRcvAddressesInOneInterface
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiEnumerateAllIfRcvAddresses(struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // al
  union _NET_LUID_LH *v4; // rcx
  KIRQL v5; // si
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rax
  int v7; // r8d
  int v8; // eax

  v2 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_67203364a8c4390a74a1000e006604cb_Traceguids,
      a1);
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v4 = (union _NET_LUID_LH *)*((_QWORD *)a1 + 2);
  v5 = v3;
  if ( v4 && ((*((_DWORD *)a1 + 6) - 8) & 0xFFFFFFDF) != 0 || *((_QWORD *)a1 + 7) && *((_DWORD *)a1 + 16) < 6u )
  {
    v2 = -1073741306;
  }
  else if ( v4 )
  {
    InterfaceByNetLuid = (struct _NDIS_IF_BLOCK *)ndisIfFindInterfaceByNetLuid((union _NET_LUID_LH)v4->Value);
    if ( InterfaceByNetLuid )
    {
      if ( v7 )
      {
        v8 = ndisNsiEnumerateAllIfRcvAddressesInOneInterface(InterfaceByNetLuid, (__int64)a1);
      }
      else
      {
        *((_DWORD *)a1 + 22) = InterfaceByNetLuid->ifRcvAddressCount;
        v8 = InterfaceByNetLuid->ifRcvAddressCount != 0 ? 0x105 : 0;
      }
      v2 = v8;
    }
    else
    {
      v2 = -1073741772;
    }
  }
  KeReleaseSpinLock(&ndisIfListLock, v5);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_67203364a8c4390a74a1000e006604cb_Traceguids,
      a1,
      v2);
  }
  return v2;
}
