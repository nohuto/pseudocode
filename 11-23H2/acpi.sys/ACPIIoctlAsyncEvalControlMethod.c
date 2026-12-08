/*
 * XREFs of ACPIIoctlAsyncEvalControlMethod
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
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlAsyncEvalControlMethod(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int LowPart; // esi
  __int64 *v4; // r13
  void *v5; // r15
  PVOID v6; // rdi
  unsigned int v7; // r12d
  int v9; // eax
  int v10; // ebx
  void *v11; // r8
  __int64 result; // rax
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  char v16; // r8
  int v17; // eax
  char v18; // r8
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+50h] BYREF
  PVOID P; // [rsp+A8h] [rbp+58h] BYREF

  LowPart = a3->Parameters.Read.ByteOffset.LowPart;
  v4 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0;
  P = 0LL;
  LODWORD(v21) = 0;
  switch ( LowPart )
  {
    case 0x32C000u:
      v9 = ACPIIoctlEvalPreProcessingV1(
             a1,
             (__int64)a2,
             (__int64)a3,
             POOL_FLAG_NON_PAGED,
             (HANDLE *)&v19,
             &P,
             (char **)&v20,
             (unsigned int *)&v21);
      break;
    case 0x32C01Cu:
      v9 = ACPIIoctlEvalPreProcessingV1Ex(
             a1,
             a2,
             (__int64)a3,
             POOL_FLAG_NON_PAGED,
             (volatile signed __int32 **)&v19,
             &P,
             (unsigned int **)&v20,
             (unsigned int *)&v21);
      break;
    case 0x32C040u:
      v9 = ACPIIoctlEvalPreProcessingV2(
             a1,
             (__int64)a2,
             (__int64)a3,
             POOL_FLAG_NON_PAGED,
             (HANDLE *)&v19,
             &P,
             (unsigned int **)&v20,
             (unsigned int *)&v21);
      break;
    case 0x32C048u:
      v9 = ACPIIoctlEvalPreProcessingV2Ex(
             a1,
             a2,
             (__int64)a3,
             POOL_FLAG_NON_PAGED,
             (volatile signed __int32 **)&v19,
             &P,
             (unsigned int **)&v20,
             (unsigned int *)&v21);
      break;
    default:
      goto LABEL_11;
  }
  v6 = P;
  v10 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_27;
  }
  v4 = (__int64 *)v19;
  v5 = (void *)v20;
  v7 = v21;
LABEL_11:
  v10 = AMLIAsyncEvalObject(v4, (__int64)v6, v7, v5, ACPIIoctlAsyncEvalControlMethodCompletion, a2);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  if ( v5 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v5, v7);
    ExFreePoolWithTag(v5, 'ApcA');
  }
  result = 259LL;
  if ( v10 != 259 )
  {
    if ( v10 >= 0 )
    {
      v13 = LowPart - 3325952;
      if ( v13 )
      {
        v14 = v13 - 28;
        if ( v14 )
        {
          v15 = v14 - 36;
          if ( v15 )
          {
            if ( v15 != 8 )
            {
LABEL_26:
              dword_1C006F938 = 0;
              pszDest[0] = 0;
              FreeDataBuffs((__int64)v6, 1LL, v11);
              goto LABEL_27;
            }
            v16 = 1;
          }
          else
          {
            v16 = 0;
          }
          v17 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v6, v16);
LABEL_25:
          v10 = v17;
          goto LABEL_26;
        }
        v18 = 1;
      }
      else
      {
        v18 = 0;
      }
      v17 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v6, v18);
      goto LABEL_25;
    }
LABEL_27:
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'RpcA');
    }
    a2->IoStatus.Status = v10;
    IofCompleteRequest(a2, 0);
    return (unsigned int)v10;
  }
  return result;
}
