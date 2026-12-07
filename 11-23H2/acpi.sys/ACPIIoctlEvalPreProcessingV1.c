/*
 * XREFs of ACPIIoctlEvalPreProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV1
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV1(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        POOL_FLAGS a4,
        HANDLE *a5,
        _QWORD *a6,
        char **a7,
        unsigned int *a8)
{
  char *v8; // rdi
  unsigned int v11; // ebp
  int v12; // ecx
  unsigned int v13; // eax
  __int64 result; // rax
  int *v15; // rbx
  __int64 *v16; // rdx
  PVOID Pool2; // r15
  int v18; // ebx
  int v19; // eax
  char *v20; // rax
  __int64 v21; // rax
  _DWORD *v22; // rsi
  char *v23; // rax
  __int64 v24; // r12
  char *v25; // r14
  __int16 v26; // ax
  __int64 v27; // rax
  HANDLE hHeap; // [rsp+30h] [rbp-78h] BYREF
  HANDLE *v29; // [rsp+38h] [rbp-70h]
  _QWORD *v30; // [rsp+40h] [rbp-68h]
  char **v31; // [rsp+48h] [rbp-60h]
  unsigned int *v32; // [rsp+50h] [rbp-58h]
  int Src; // [rsp+58h] [rbp-50h] BYREF
  char v34; // [rsp+5Ch] [rbp-4Ch]

  v8 = 0LL;
  hHeap = 0LL;
  v29 = a5;
  v11 = 0;
  v12 = *(_DWORD *)(a3 + 8);
  v30 = a6;
  v31 = a7;
  v32 = a8;
  v13 = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v13 < 8 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v12 - 1) <= 0x12 )
  {
    return 3221225507LL;
  }
  v15 = *(int **)(a2 + 24);
  v34 = 0;
  Src = v15[1];
  v16 = *(__int64 **)(ACPIInternalGetDeviceExtension(BugCheckParameter3) + 760);
  if ( !v16 )
  {
    return 3221225486LL;
  }
  result = AMLIGetNameSpaceObject(&Src, v16, &hHeap, 1);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(a4, 0x28uLL, 'RpcA');
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    v19 = *v15;
    if ( *v15 == 1114203457 )
    {
LABEL_25:
      *v29 = hHeap;
      *v30 = Pool2;
      *v31 = v8;
      *v32 = v11;
      return 0LL;
    }
    if ( v19 != 1130980673 )
    {
      if ( v19 != 1231643969 && v19 != 1399416129 )
      {
        return 3221225711LL;
      }
      v11 = 1;
      v20 = (char *)ExAllocatePool2(a4, 0x28uLL, 'ApcA');
      v8 = v20;
      if ( !v20 )
      {
        goto LABEL_9;
      }
      if ( *v15 == 1231643969 )
      {
        *((_WORD *)v20 + 1) = 1;
        *((_QWORD *)v20 + 2) = (unsigned int)v15[2];
      }
      else
      {
        *((_WORD *)v20 + 1) = 2;
        *((_DWORD *)v20 + 6) = v15[2];
        *((_QWORD *)v20 + 4) = (unsigned __int64)(v15 + 3) & -(__int64)(v15[2] != 0);
      }
      goto LABEL_25;
    }
    v21 = (unsigned int)v15[3];
    if ( !(_DWORD)v21 )
    {
      goto LABEL_25;
    }
    v22 = v15 + 4;
    v11 = v15[3];
    v23 = (char *)ExAllocatePool2(a4, 40 * v21, 'ApcA');
    v8 = v23;
    if ( !v23 )
    {
LABEL_9:
      v18 = -1073741670;
LABEL_10:
      if ( hHeap )
      {
        AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'RpcA');
      }
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'RpcA');
      }
      return (unsigned int)v18;
    }
    v24 = 0LL;
    v25 = v23 + 24;
    while ( 1 )
    {
      if ( *(_WORD *)v22 == 4 )
      {
        v26 = 4;
      }
      else
      {
        v26 = *(_WORD *)v22 + 1;
      }
      *((_WORD *)v25 - 11) = v26;
      if ( *(_WORD *)v22 )
      {
        if ( *(_WORD *)v22 != 1 && *(_WORD *)v22 != 2 )
        {
          if ( *(_WORD *)v22 == 4 )
          {
            v18 = AcpiIoctlArgumentToPackageObjV1(
                    v22,
                    a4,
                    0,
                    (unsigned int *)&v8[40 * v24 + 24],
                    (PVOID *)&v8[40 * v24 + 32]);
            if ( v18 < 0 )
            {
              goto LABEL_10;
            }
            goto LABEL_43;
          }
          *((_WORD *)v25 - 11) = 3;
        }
        *(_DWORD *)v25 = *((unsigned __int16 *)v22 + 1);
        *((_QWORD *)v25 + 1) = (unsigned __int64)(v22 + 1) & -(__int64)(*((_WORD *)v22 + 1) != 0);
      }
      else
      {
        *((_QWORD *)v25 - 1) = (unsigned int)v22[1];
      }
LABEL_43:
      v27 = *((unsigned __int16 *)v22 + 1);
      if ( (unsigned __int16)v27 < 4u )
      {
        v27 = 4LL;
      }
      v24 = (unsigned int)(v24 + 1);
      v22 = (_DWORD *)((char *)v22 + v27 + 4);
      v25 += 40;
      if ( (unsigned int)v24 >= v11 )
      {
        goto LABEL_25;
      }
    }
  }
  return result;
}
