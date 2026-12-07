/*
 * XREFs of ACPIThermalAcquireCoolingInterfaces
 * Callers:
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIFanStartDevice
 *     ACPIInitStartDevice
 *     ACPIProcessorStartDeviceWorker
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIThermalStartDevice
 * Callees:
 *     ACPIThermalAssocaiteConstraint
 *     ACPIThermalQueryCoolingInterfaces
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

__int64 __fastcall ACPIThermalAcquireCoolingInterfaces(__int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rdi
  char v4; // bp
  volatile signed __int32 *v5; // rbx
  KIRQL v6; // r14
  __int64 *v7; // rcx
  int v8; // eax
  __int64 result; // rax
  KIRQL v10; // al
  __int64 *v11; // rdi
  KIRQL v12; // r14
  __int64 v13; // rbp
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  int v16; // eax
  HANDLE hHeap; // [rsp+40h] [rbp+8h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  *(_BYTE *)(a1 + 664) = 1;
  v3 = (__int64 *)AcpiThermalUnclaimedConstraintList;
  v4 = 0;
  v5 = 0LL;
  v6 = v2;
  if ( (__int64 *)AcpiThermalUnclaimedConstraintList == &AcpiThermalUnclaimedConstraintList )
  {
    goto LABEL_11;
  }
  while ( 1 )
  {
    hHeap = 0LL;
    v7 = v3;
    v3 = (__int64 *)*v3;
    v8 = AMLIGetNameSpaceObject((_BYTE *)v7 + 40, *(__int64 **)(v7[2] + 760), &hHeap, 0);
    v5 = (volatile signed __int32 *)hHeap;
    if ( v8 < 0 || !hHeap )
    {
      goto LABEL_6;
    }
    if ( *(_QWORD *)(*(_QWORD *)hHeap + 104LL) == a1 )
    {
      break;
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
    v5 = 0LL;
LABEL_6:
    if ( v3 == &AcpiThermalUnclaimedConstraintList )
    {
      goto LABEL_9;
    }
  }
  v4 = 1;
LABEL_9:
  if ( v5 )
  {
    AMLIDereferenceHandleEx(v5);
    v5 = 0LL;
  }
LABEL_11:
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v6);
  if ( !v4 )
  {
    return 3221225659LL;
  }
  result = ACPIThermalQueryCoolingInterfaces(a1);
  if ( (int)result >= 0 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
    v11 = (__int64 *)AcpiThermalUnclaimedConstraintList;
    v12 = v10;
    while ( v11 != &AcpiThermalUnclaimedConstraintList )
    {
      hHeap = 0LL;
      v13 = (__int64)(v11 - 2);
      v14 = v11[2];
      v15 = v11 + 5;
      v11 = (__int64 *)*v11;
      v16 = AMLIGetNameSpaceObject(v15, *(__int64 **)(v14 + 760), &hHeap, 0);
      v5 = (volatile signed __int32 *)hHeap;
      if ( v16 >= 0 && hHeap )
      {
        if ( *(_QWORD *)(*(_QWORD *)hHeap + 104LL) == a1 )
        {
          ACPIThermalAssocaiteConstraint(a1, v13);
        }
        else
        {
          AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
          v5 = 0LL;
        }
      }
    }
    if ( v5 )
    {
      AMLIDereferenceHandleEx(v5);
    }
    KeReleaseSpinLock(&AcpiThermalConstraintLock, v12);
    return 0LL;
  }
  return result;
}
