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
  _DWORD *v2; // r13
  void *v4; // rdi
  char *Pool2; // rbx
  unsigned int v7; // r13d
  int v8; // r12d
  unsigned int v9; // ebp
  unsigned int i; // esi
  _DWORD *v11; // r15
  char *v12; // rdi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  PVOID v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // eax
  PVOID v18; // rax
  PVOID v19; // r13
  char v20[8]; // [rsp+30h] [rbp-68h] BYREF
  void *v21; // [rsp+38h] [rbp-60h]
  char pszDest[16]; // [rsp+40h] [rbp-58h] BYREF

  v2 = *a2;
  v4 = a1;
  v21 = a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'BpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = v2[1];
  v8 = 0;
LABEL_4:
  RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", v8);
  *(_DWORD *)v20 = 0x4000;
  if ( (int)OSReadRegValue(pszDest, v4, Pool2, (unsigned int *)v20) < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  else
  {
    v9 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 >= 8u )
    {
      for ( i = 0; ; i += *((_DWORD *)v12 + 1) + 8 )
      {
        if ( i >= v9 )
        {
          v4 = v21;
          ++v8;
          goto LABEL_4;
        }
        v11 = *a2;
        v12 = &Pool2[i];
        v13 = *((_DWORD *)v12 + 1);
        v14 = *(_DWORD *)v12;
        if ( v13 )
        {
          v17 = v13 + v14;
          if ( v17 > v7 )
          {
            *(_DWORD *)v20 = v17;
            v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'tpcA');
            v19 = v18;
            if ( !v18 )
            {
LABEL_20:
              ExFreePoolWithTag(Pool2, 0);
              return 3221225626LL;
            }
            memmove(v18, *a2, (unsigned int)v11[1]);
            ExFreePoolWithTag((PVOID)*a2, 0);
            *a2 = v19;
            v11 = v19;
            v7 = *(_DWORD *)v20;
          }
          memmove((char *)v11 + *(unsigned int *)v12, v12 + 8, *((unsigned int *)v12 + 1));
        }
        else if ( v14 != v11[1] )
        {
          v7 = *(_DWORD *)v12;
          v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'tpcA');
          *(_QWORD *)v20 = v15;
          if ( !v15 )
          {
            goto LABEL_20;
          }
          v16 = *(_DWORD *)v12;
          if ( *(_DWORD *)v12 >= v11[1] )
          {
            v16 = v11[1];
          }
          memmove(v15, *a2, v16);
          ExFreePoolWithTag((PVOID)*a2, 0);
          *a2 = *(const void **)v20;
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
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        *(_DWORD *)v20);
    }
    ExFreePoolWithTag(Pool2, 0);
    return 3221225473LL;
  }
}
