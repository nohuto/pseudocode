/*
 * XREFs of ACPIIoctlAsyncEvalControlMethod
 * Callers:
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

__int64 __fastcall ACPIIoctlAsyncEvalControlMethod(ULONG_PTR a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  __int64 *v5; // r13
  void *v6; // r15
  PVOID v7; // rdi
  unsigned int v8; // r12d
  int v10; // eax
  int v11; // ebx
  void *v12; // r8
  __int64 result; // rax
  int v14; // r14d
  char v15; // r8
  int v16; // eax
  int v17; // r14d
  int v18; // r14d
  char v19; // r8
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+50h] BYREF
  PVOID P; // [rsp+A8h] [rbp+58h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v5 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0;
  P = 0LL;
  LODWORD(v22) = 0;
  switch ( v4 )
  {
    case 3325952:
      v10 = ACPIIoctlEvalPreProcessingV1(
              a1,
              (__int64)a2,
              a3,
              a4,
              (volatile signed __int32 **)&v20,
              &P,
              &v21,
              (unsigned int *)&v22);
      break;
    case 3325980:
      v10 = ACPIIoctlEvalPreProcessingV1Ex(
              a1,
              a2,
              (_IO_STACK_LOCATION *)a3,
              a4,
              (volatile signed __int32 **)&v20,
              &P,
              &v21,
              (LUID *)&v22);
      break;
    case 3326016:
      v10 = ACPIIoctlEvalPreProcessingV2(
              a1,
              (__int64)a2,
              a3,
              a4,
              (volatile signed __int32 **)&v20,
              &P,
              &v21,
              (unsigned int *)&v22);
      break;
    case 3326024:
      v10 = ACPIIoctlEvalPreProcessingV2Ex(
              a1,
              a2,
              (_IO_STACK_LOCATION *)a3,
              a4,
              (volatile signed __int32 **)&v20,
              &P,
              &v21,
              (LUID *)&v22);
      break;
    default:
      goto LABEL_9;
  }
  v7 = P;
  v11 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_18;
  }
  v5 = (__int64 *)v20;
  v6 = (void *)v21;
  v8 = v22;
LABEL_9:
  v11 = AMLIAsyncEvalObject(v5, (__int64)v7, v8, (__int64)v6, ACPIIoctlAsyncEvalControlMethodCompletion, (__int64)a2);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
  if ( v6 )
  {
    AcpiIoctlCleanupArgumentObjects((__int64)v6, v8);
    ExFreePoolWithTag(v6, 'ApcA');
  }
  result = 259LL;
  if ( v11 != 259 )
  {
    if ( v11 >= 0 )
    {
      v14 = v4 - 3325952;
      if ( v14 )
      {
        v17 = v14 - 28;
        if ( v17 )
        {
          v18 = v17 - 36;
          if ( v18 )
          {
            if ( v18 != 8 )
            {
              goto LABEL_17;
            }
            v19 = 1;
          }
          else
          {
            v19 = 0;
          }
          v16 = ACPIIoctlEvalPostProcessingV2(a2, (__int64)v7, v19);
LABEL_16:
          v11 = v16;
LABEL_17:
          dword_140089668 = 0;
          pszDest[0] = 0;
          FreeDataBuffs((__int64)v7, 1LL, v12);
          goto LABEL_18;
        }
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
      v16 = ACPIIoctlEvalPostProcessingV1(a2, (__int64)v7, v15);
      goto LABEL_16;
    }
LABEL_18:
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'RpcA');
    }
    a2->IoStatus.Status = v11;
    IofCompleteRequest(a2, 0);
    return (unsigned int)v11;
  }
  return result;
}
