/*
 * XREFs of ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 * Callers:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIMDeleteIfStackEntry@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisIfDeleteStackEntries(struct _NDIS_IF_BLOCK *a1)
{
  PVOID *v2; // rbx
  struct _NDIS_IF_BLOCK **v3; // rcx
  struct _NDIS_IF_BLOCK *v4; // rdx
  struct _NDIS_IF_BLOCK *v5; // rdx
  struct _NDIS_IF_BLOCK ***v6; // rax

  KeAcquireSpinLockAtDpcLevel(&qword_1C00F5D98);
  v2 = (PVOID *)P;
  while ( v2 != &P )
  {
    v3 = (struct _NDIS_IF_BLOCK **)v2;
    v2 = (PVOID *)*v2;
    v4 = v3[3];
    if ( v4 == a1 || v3[4] == a1 )
    {
      --v4->LowerLayerIfCount;
      --v3[4]->HigherLayerIfCount;
      v5 = *v3;
      if ( *(struct _NDIS_IF_BLOCK ***)&(*v3)->ifDescr.Length != v3
        || (v6 = (struct _NDIS_IF_BLOCK ***)v3[1], *v6 != v3) )
      {
        __fastfail(3u);
      }
      *v6 = (struct _NDIS_IF_BLOCK **)v5;
      *(_QWORD *)&v5->ifDescr.Length = v6;
      ExFreePoolWithTag(v3, 0);
    }
  }
  a1->LowerLayerIfCount = 0;
  a1->HigherLayerIfCount = 0;
  KeReleaseSpinLockFromDpcLevel(&qword_1C00F5D98);
}
