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
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlEvalControlMethod(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int LowPart; // esi
  __int64 *v4; // r13
  void *v5; // r15
  PVOID v6; // rbx
  unsigned int v7; // r12d
  int v10; // eax
  int v11; // edi
  void *v12; // r8
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  char v16; // r8
  int v17; // eax
  char v18; // r8
  __int64 v20[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+50h] BYREF
  PVOID P; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+60h] BYREF

  LowPart = a3->Parameters.Read.ByteOffset.LowPart;
  v4 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v20[0] = 0LL;
  v7 = 0;
  P = 0LL;
  LODWORD(v22) = 0;
  KeEnterCriticalRegion();
  switch ( LowPart )
  {
    case 0x32C004u:
      v10 = ACPIIoctlEvalPreProcessingV1(
              a1,
              (__int64)a2,
              (__int64)a3,
              POOL_FLAG_PAGED,
              (HANDLE *)&v24,
              &P,
              (char **)v20,
              (unsigned int *)&v22);
      break;
    case 0x32C018u:
      v10 = ACPIIoctlEvalPreProcessingV1Ex(
              a1,
              a2,
              (__int64)a3,
              POOL_FLAG_PAGED,
              (volatile signed __int32 **)&v24,
              &P,
              (unsigned int **)v20,
              (unsigned int *)&v22);
      break;
    case 0x32C03Cu:
      v10 = ACPIIoctlEvalPreProcessingV2(
              a1,
              (__int64)a2,
              (__int64)a3,
              POOL_FLAG_PAGED,
              (HANDLE *)&v24,
              &P,
              (unsigned int **)v20,
              (unsigned int *)&v22);
      break;
    case 0x32C044u:
      v10 = ACPIIoctlEvalPreProcessingV2Ex(
              a1,
              a2,
              (__int64)a3,
              POOL_FLAG_PAGED,
              (volatile signed __int32 **)&v24,
              &P,
              (unsigned int **)v20,
              (unsigned int *)&v22);
      break;
    default:
      goto LABEL_11;
  }
  v6 = P;
  v11 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_26;
  }
  v4 = (__int64 *)v24;
  v5 = (void *)v20[0];
  v7 = v22;
LABEL_11:
  v11 = AMLIEvalNameSpaceObject(v4, (__int64)v6, v7, v5);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  if ( v5 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v5, v7);
    ExFreePoolWithTag(v5, 'ApcA');
  }
  if ( v11 >= 0 )
  {
    v13 = LowPart - 3325956;
    if ( v13 )
    {
      v14 = v13 - 20;
      if ( v14 )
      {
        v15 = v14 - 36;
        if ( v15 )
        {
          if ( v15 != 8 )
          {
LABEL_25:
            dword_1C006F938 = 0;
            pszDest[0] = 0;
            FreeDataBuffs((__int64)v6, 1LL, v12);
            goto LABEL_26;
          }
          v16 = 1;
        }
        else
        {
          v16 = 0;
        }
        v17 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v6, v16);
LABEL_24:
        v11 = v17;
        goto LABEL_25;
      }
      v18 = 1;
    }
    else
    {
      v18 = 0;
    }
    v17 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v6, v18);
    goto LABEL_24;
  }
LABEL_26:
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RpcA');
  }
  a2->IoStatus.Status = v11;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v11;
}
