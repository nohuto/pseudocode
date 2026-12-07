/*
 * XREFs of ?ndisImmediateReadWriteSharedMemory@@YAXPEAXKPEAEKE@Z
 * Callers:
 *     NdisImmediateReadSharedMemory
 *     NdisImmediateWriteSharedMemory
 * Callees:
 *     ?ndisTranslateResources@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HT_LARGE_INTEGER@@PEAT2@PEAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ndisStartMapping
 */

void __fastcall ndisImmediateReadWriteSharedMemory(
        _QWORD *a1,
        ULONG a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  struct _NDIS_MINIPORT_BLOCK *v5; // rcx
  INTERFACE_TYPE BusType; // r14d
  ULONG BusNumber; // r15d
  INTERFACE_TYPE v11; // ecx
  PVOID v12; // rax
  signed __int32 v13[8]; // [rsp+0h] [rbp-50h] BYREF
  union _LARGE_INTEGER v14; // [rsp+40h] [rbp-10h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v15; // [rsp+48h] [rbp-8h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp+30h] BYREF
  char v17; // [rsp+88h] [rbp+38h] BYREF

  v5 = (struct _NDIS_MINIPORT_BLOCK *)a1[1];
  v15 = 0LL;
  BaseAddress = 0LL;
  v14.QuadPart = 0LL;
  BusType = v5->BusType;
  BusNumber = v5->BusNumber;
  v17 = 0;
  if ( !(unsigned int)ndisTranslateResources(v5, 3, (union _LARGE_INTEGER)a2, &v14, &v15) )
  {
    v11 = InterfaceTypeUndefined;
    LODWORD(BaseAddress) = v14.LowPart;
    if ( !v15 )
    {
      v11 = BusType;
    }
    if ( (int)ndisStartMapping(v11, BusNumber, a2, a4, 0, &BaseAddress, (PHYSICAL_ADDRESS)&v17) >= 0 )
    {
      if ( a5 )
      {
        v12 = BaseAddress;
        qmemcpy(a3, BaseAddress, a4);
      }
      else
      {
        qmemcpy(BaseAddress, a3, a4);
        _InterlockedOr(v13, 0);
        v12 = BaseAddress;
      }
      if ( v17 )
      {
        MmUnmapIoSpace(v12, a4);
      }
    }
  }
}
