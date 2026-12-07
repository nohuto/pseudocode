/*
 * XREFs of ACPIIoctlEvalPreProcessingV2
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV2
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV2(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        POOL_FLAGS a4,
        HANDLE *a5,
        _QWORD *a6,
        unsigned int **a7,
        unsigned int *a8)
{
  unsigned int *v8; // rdi
  unsigned int v11; // r15d
  int v12; // ecx
  unsigned int v13; // eax
  __int64 result; // rax
  int *v15; // rbx
  __int64 *v16; // rdx
  PVOID Pool2; // rbp
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rsi
  char *v21; // rax
  __int64 v22; // r12
  char *v23; // r14
  __int16 v24; // ax
  int v25; // ebx
  __int64 v26; // rax
  unsigned int *v27; // rax
  HANDLE hHeap; // [rsp+30h] [rbp-78h] BYREF
  HANDLE *v29; // [rsp+38h] [rbp-70h]
  _QWORD *v30; // [rsp+40h] [rbp-68h]
  unsigned int **v31; // [rsp+48h] [rbp-60h]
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
  if ( (unsigned int)(v12 - 1) <= 0x16 )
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
    if ( Pool2 )
    {
      v18 = *v15;
      if ( *v15 == 1265198401 )
      {
        goto LABEL_45;
      }
      if ( v18 != 1281975617 && v18 != 1298752833 )
      {
        if ( v18 != 1315530049 )
        {
          return 3221225711LL;
        }
        v19 = (unsigned int)v15[3];
        if ( (_DWORD)v19 )
        {
          v20 = (__int64)(v15 + 4);
          v11 = v15[3];
          v21 = (char *)ExAllocatePool2(a4, 40 * v19, 'ApcA');
          v8 = (unsigned int *)v21;
          if ( v21 )
          {
            v22 = 0LL;
            v23 = v21 + 24;
            while ( 1 )
            {
              if ( *(_WORD *)v20 == 4 )
              {
                v24 = 4;
              }
              else
              {
                v24 = *(_WORD *)v20 + 1;
              }
              *((_WORD *)v23 - 11) = v24;
              if ( *(_WORD *)v20 )
              {
                if ( *(_WORD *)v20 != 1 && *(_WORD *)v20 != 2 )
                {
                  if ( *(_WORD *)v20 == 4 )
                  {
                    v25 = AcpiIoctlArgumentToPackageObjV2(v20, a4, 0, &v8[10 * v22 + 6], (PVOID *)&v8[10 * v22 + 8]);
                    if ( v25 < 0 )
                    {
                      goto LABEL_35;
                    }
                    goto LABEL_29;
                  }
                  *((_WORD *)v23 - 11) = 3;
                }
                *(_DWORD *)v23 = *(_DWORD *)(v20 + 4);
                *((_QWORD *)v23 + 1) = (v20 + 8) & -(__int64)(*(_DWORD *)(v20 + 4) != 0);
              }
              else
              {
                *((_QWORD *)v23 - 1) = *(unsigned int *)(v20 + 8);
              }
LABEL_29:
              v26 = *(unsigned int *)(v20 + 4);
              if ( (unsigned int)v26 < 4 )
              {
                v26 = 4LL;
              }
              v22 = (unsigned int)(v22 + 1);
              v20 += v26 + 8;
              v23 += 40;
              if ( (unsigned int)v22 >= v11 )
              {
                goto LABEL_45;
              }
            }
          }
          goto LABEL_34;
        }
LABEL_45:
        *v29 = hHeap;
        *v30 = Pool2;
        *v31 = v8;
        *v32 = v11;
        return 0LL;
      }
      v11 = 1;
      v27 = (unsigned int *)ExAllocatePool2(a4, 0x28uLL, 'ApcA');
      v8 = v27;
      if ( v27 )
      {
        if ( *v15 == 1281975617 )
        {
          *((_WORD *)v27 + 1) = 1;
          *((_QWORD *)v27 + 2) = (unsigned int)v15[2];
        }
        else
        {
          *((_WORD *)v27 + 1) = 2;
          v27[6] = v15[2];
          *((_QWORD *)v27 + 4) = (unsigned __int64)(v15 + 3) & -(__int64)(v15[2] != 0);
        }
        goto LABEL_45;
      }
    }
LABEL_34:
    v25 = -1073741670;
LABEL_35:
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
    return (unsigned int)v25;
  }
  return result;
}
