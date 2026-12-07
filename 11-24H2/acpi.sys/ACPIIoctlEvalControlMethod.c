/*
 * XREFs of ACPIIoctlEvalControlMethod
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 *     ACPIProcessorDeviceControl
 *     ACPIThermalDeviceControl
 * Callees:
 *     AcpiIoctlCleanupArgumentObjects
 *     ACPIIoctlEvalPostProcessingV1
 *     ACPIIoctlEvalPostProcessingV2
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     Feature_Servicing_AmlSyncPriority__private_IsEnabledNoReportingNoInline
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlEvalControlMethod(ULONG_PTR a1, _IRP *a2, __int64 a3)
{
  int v3; // esi
  __int64 *v4; // r13
  PVOID v5; // r15
  PVOID v6; // rbx
  unsigned int v7; // r12d
  __int64 v10; // r9
  KPRIORITY v11; // eax
  int v12; // eax
  int v13; // edi
  void *v14; // r8
  int v15; // esi
  int v16; // esi
  int v17; // esi
  char v18; // r8
  int v19; // eax
  char v20; // r8
  HANDLE hHeap; // [rsp+40h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-10h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+50h] BYREF
  KPRIORITY Priority; // [rsp+B0h] [rbp+58h]
  PVOID v27; // [rsp+B8h] [rbp+60h] BYREF

  v3 = *(_DWORD *)(a3 + 24);
  v4 = 0LL;
  v5 = 0LL;
  hHeap = 0LL;
  v6 = 0LL;
  P[0] = 0LL;
  v7 = 0;
  v27 = 0LL;
  LODWORD(v25) = 0;
  KeEnterCriticalRegion();
  if ( (unsigned int)Feature_Servicing_AmlSyncPriority__private_IsEnabledNoReportingNoInline() )
  {
    v11 = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v4 = (__int64 *)hHeap;
    v5 = P[0];
    v6 = v27;
    v7 = v25;
    Priority = v11;
  }
  else
  {
    Priority = 0;
  }
  switch ( v3 )
  {
    case 3325956:
      v12 = ACPIIoctlEvalPreProcessingV1(
              a1,
              (__int64)a2,
              a3,
              v10,
              (volatile signed __int32 **)&hHeap,
              &v27,
              P,
              (unsigned int *)&v25);
      break;
    case 3325976:
      v12 = ACPIIoctlEvalPreProcessingV1Ex(
              a1,
              (__int64)a2,
              a3,
              v10,
              (volatile signed __int32 **)&hHeap,
              &v27,
              P,
              (unsigned int *)&v25);
      break;
    case 3326012:
      v12 = ACPIIoctlEvalPreProcessingV2(
              a1,
              (__int64)a2,
              a3,
              v10,
              (volatile signed __int32 **)&hHeap,
              &v27,
              P,
              (unsigned int *)&v25);
      break;
    case 3326020:
      v12 = ACPIIoctlEvalPreProcessingV2Ex(
              a1,
              (__int64)a2,
              a3,
              v10,
              (volatile signed __int32 **)&hHeap,
              &v27,
              P,
              (unsigned int *)&v25);
      break;
    default:
      goto LABEL_14;
  }
  v6 = v27;
  v13 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_29;
  }
  v4 = (__int64 *)hHeap;
  v5 = P[0];
  v7 = v25;
LABEL_14:
  v13 = AMLIEvalNameSpaceObject(v4, (__int64)v6, v7, (__int64)v5);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  if ( v5 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v5, v7);
    ExFreePoolWithTag(v5, 'ApcA');
  }
  if ( v13 >= 0 )
  {
    v15 = v3 - 3325956;
    if ( v15 )
    {
      v16 = v15 - 20;
      if ( v16 )
      {
        v17 = v16 - 36;
        if ( v17 )
        {
          if ( v17 != 8 )
          {
LABEL_28:
            dword_140089668 = 0;
            pszDest = 0;
            FreeDataBuffs((__int64)v6, 1LL, v14);
            goto LABEL_29;
          }
          v18 = 1;
        }
        else
        {
          v18 = 0;
        }
        v19 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v6, v18);
LABEL_27:
        v13 = v19;
        goto LABEL_28;
      }
      v20 = 1;
    }
    else
    {
      v20 = 0;
    }
    v19 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v6, v20);
    goto LABEL_27;
  }
LABEL_29:
  if ( (unsigned int)Feature_Servicing_AmlSyncPriority__private_IsEnabledNoReportingNoInline() )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v6 = v27;
  }
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RpcA');
  }
  a2->IoStatus.Status = v13;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v13;
}
