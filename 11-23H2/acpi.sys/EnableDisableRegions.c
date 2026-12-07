/*
 * XREFs of EnableDisableRegions
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIDetectFilterDevices
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterRemoveNonPresentDevices
 *     EnableDisableRegions
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetFirstChild
 *     AMLIGetNamedChild
 *     AMLIGetNSObjectType
 *     AMLIIterateSiblingsNext
 *     EnableDisableRegions
 *     IsNsobjPciBus
 *     memset
 */

__int64 __fastcall EnableDisableRegions(volatile signed __int32 *a1, char a2, char a3)
{
  unsigned int v6; // edi
  __int64 *v7; // rsi
  __int64 i; // rax
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  volatile signed __int32 *v12; // rbx
  _QWORD v14[10]; // [rsp+20h] [rbp-58h] BYREF

  v6 = 0;
  v7 = AMLIGetNamedChild(a1, 1195725407);
  if ( v7 )
  {
    memset(v14, 0, sizeof(v14));
    WORD1(v14[0]) = 1;
    WORD1(v14[5]) = 1;
    v14[2] = 2LL;
    v14[7] = a2 != 0;
    v6 = AMLIEvalNameSpaceObject(v7, 0LL, 2u, v14);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  }
  if ( IsNsobjPciBus(a1) || a3 )
  {
    for ( i = (__int64)AMLIGetFirstChild(a1); ; i = AMLIIterateSiblingsNext(v12) )
    {
      v12 = (volatile signed __int32 *)i;
      if ( !i )
      {
        break;
      }
      if ( (unsigned int)AMLIGetNSObjectType(i) == 6 && !IsNsobjPciBus(v9) )
      {
        LOBYTE(v10) = a2;
        v11 = EnableDisableRegions(v12, v10, 0LL);
        if ( v11 < 0 )
        {
          v6 = v11;
        }
      }
    }
  }
  return v6;
}
