/*
 * XREFs of ACPIRegReadEntireSimulatorAcpiTable
 * Callers:
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OSReadRegValue
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIRegReadEntireSimulatorAcpiTable(void *a1, const void **a2)
{
  unsigned int *v2; // r14
  _BYTE *Pool2; // rbx
  int v5; // r15d
  void *v6; // rdi
  int v7; // eax
  unsigned int v9; // ebp
  unsigned int i; // esi
  unsigned int *v11; // rdi
  __int64 v12; // rax
  unsigned int *v13; // r13
  unsigned int *v14; // rax
  unsigned int v15; // edx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-68h] BYREF
  void *v17; // [rsp+38h] [rbp-60h]
  char pszDest[16]; // [rsp+40h] [rbp-58h] BYREF

  v2 = (unsigned int *)*a2;
  Pool2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v5 = 0;
  v17 = a1;
  v6 = a1;
LABEL_2:
  RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", v5);
  while ( 1 )
  {
    v7 = OSReadRegValue(pszDest, v6, Pool2, (unsigned int *)&NumberOfBytes);
    if ( v7 >= 0 )
    {
      break;
    }
    if ( v7 != -2147483643 )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BpcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  v9 = NumberOfBytes;
  if ( (unsigned int)NumberOfBytes >= 8 )
  {
    for ( i = 0; ; i += v11[1] + 8 )
    {
      if ( i >= v9 )
      {
        v6 = v17;
        ++v5;
        goto LABEL_2;
      }
      v11 = (unsigned int *)&Pool2[i];
      v12 = *v11;
      if ( v11[1] )
      {
        memmove((char *)*a2 + v12, v11 + 2, v11[1]);
      }
      else
      {
        v13 = v2 + 1;
        if ( (_DWORD)v12 != v2[1] )
        {
          v14 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v12, 'tpcA');
          v2 = v14;
          if ( !v14 )
          {
            ExFreePoolWithTag(Pool2, 0);
            return 3221225626LL;
          }
          v15 = *v11;
          if ( *v11 >= *v13 )
          {
            v15 = *v13;
          }
          memmove(v14, *a2, v15);
          if ( *a2 )
          {
            ExFreePoolWithTag((PVOID)*a2, 0);
          }
          *a2 = v2;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x28u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      NumberOfBytes);
  }
  ExFreePoolWithTag(Pool2, 0);
  return 3221225473LL;
}
