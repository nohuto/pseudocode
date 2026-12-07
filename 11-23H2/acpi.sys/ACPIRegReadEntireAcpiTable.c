/*
 * XREFs of ACPIRegReadEntireAcpiTable
 * Callers:
 *     ACPIRegReadAMLRegistryEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OSReadRegValue
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIRegReadEntireAcpiTable(void *a1, const void **a2)
{
  _DWORD *v2; // rdi
  char *Pool2; // rbx
  unsigned int v7; // r13d
  void *v8; // rdx
  unsigned int v9; // esi
  unsigned int v10; // ebp
  unsigned int *v11; // r15
  unsigned int *v12; // rdi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  PVOID v15; // rax
  PVOID v16; // r12
  unsigned int v17; // edx
  SIZE_T v18; // rdx
  unsigned int *v19; // rax
  unsigned int *v20; // r12
  char v21[4]; // [rsp+30h] [rbp-68h] BYREF
  int v22; // [rsp+34h] [rbp-64h]
  void *v23; // [rsp+38h] [rbp-60h]
  char pszDest[16]; // [rsp+40h] [rbp-58h] BYREF

  v2 = *a2;
  v23 = a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'BpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = v2[1];
  v22 = 0;
  RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", 0);
  v8 = a1;
  *(_DWORD *)v21 = 0x4000;
LABEL_18:
  if ( (int)OSReadRegValue(pszDest, v8, Pool2, (unsigned int *)v21) >= 0 )
  {
    v9 = *(_DWORD *)v21;
    if ( *(_DWORD *)v21 >= 8u )
    {
      v10 = 0;
      while ( 1 )
      {
        v11 = (unsigned int *)*a2;
        v12 = (unsigned int *)&Pool2[v10];
        v13 = v12[1];
        v14 = *v12;
        if ( v13 )
        {
          v18 = v13 + v14;
          if ( (unsigned int)v18 > v7 )
          {
            v7 = v13 + v14;
            v19 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'tpcA');
            v20 = v19;
            if ( !v19 )
            {
LABEL_20:
              ExFreePoolWithTag(Pool2, 0);
              return 3221225626LL;
            }
            memmove(v19, *a2, v11[1]);
            ExFreePoolWithTag((PVOID)*a2, 0);
            *a2 = v20;
            v11 = v20;
          }
          memmove((char *)v11 + *v12, v12 + 2, v12[1]);
        }
        else if ( v14 != v11[1] )
        {
          v7 = *v12;
          v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'tpcA');
          v16 = v15;
          if ( !v15 )
          {
            goto LABEL_20;
          }
          v17 = *v12;
          if ( *v12 >= v11[1] )
          {
            v17 = v11[1];
          }
          memmove(v15, *a2, v17);
          ExFreePoolWithTag((PVOID)*a2, 0);
          *a2 = v16;
        }
        v10 += v12[1] + 8;
        if ( v10 >= v9 )
        {
          RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", ++v22);
          v8 = v23;
          *(_DWORD *)v21 = 0x4000;
          goto LABEL_18;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x23u,
        (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
        *(_DWORD *)v21);
    }
    ExFreePoolWithTag(Pool2, 0);
    return 3221225473LL;
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
}
