/*
 * XREFs of AcpiGetCoordinatedLpiStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiParseProcessorContainer
 *     Display_LPI
 */

__int64 __fastcall AcpiGetCoordinatedLpiStates(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rbx
  SIZE_T v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  signed int v8; // esi
  unsigned int *Pool2; // rax
  unsigned int *v10; // rdi
  WPP_TRACE_CONTROL_BLOCK *v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbp
  __int64 i; // rbp
  __int64 v16; // rcx
  __int64 j; // rdi
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  int v21; // [rsp+50h] [rbp-38h] BYREF
  int v22; // [rsp+54h] [rbp-34h]
  unsigned int *v23; // [rsp+58h] [rbp-30h]
  int v24; // [rsp+60h] [rbp-28h]
  int v25; // [rsp+64h] [rbp-24h]
  __int64 v26; // [rsp+A0h] [rbp+18h] BYREF

  v26 = 0LL;
  v22 = 0;
  v4 = 0LL;
  v5 = 32LL;
  while ( 1 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v5, (ULONG)1919119952);
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v22 = 0;
    v25 = 0;
    v6 = *(_QWORD *)(a1 + 16);
    v21 = 1;
    v23 = Pool2;
    v24 = v5;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, int *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v6,
           0LL,
           2703748LL,
           0LL,
           &v21,
           0LL,
           &v26);
    v8 = v7;
    if ( v7 != -2147483643 )
    {
      break;
    }
    v5 = *v10;
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  if ( v7 >= 0 && v26 )
  {
    v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v10[1] + 8, (ULONG)1919119952);
    if ( v4 )
    {
      v14 = 0LL;
      *v4 = v10[1];
      if ( v10[1] )
      {
        while ( 1 )
        {
          v8 = AcpiParseProcessorContainer(v10, v14, (__int64)&v4[8 * v14 + 2 + 2 * (unsigned int)v14]);
          if ( v8 < 0 )
          {
            break;
          }
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= v10[1] )
          {
            goto LABEL_14;
          }
        }
      }
      else
      {
LABEL_14:
        for ( i = 0LL; (unsigned int)i < *v4; i = (unsigned int)(i + 1) )
        {
          v16 = *(_QWORD *)&v4[10 * i + 6];
          if ( v16 )
          {
            Display_LPI(v16, *(const wchar_t **)&v4[10 * i + 4], v12, v13);
          }
        }
        *a2 = v4;
        v4 = 0LL;
      }
    }
    else
    {
      v8 = -1073741670;
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  if ( v4 )
  {
    for ( j = 0LL; (unsigned int)j < *v4; j = (unsigned int)(j + 1) )
    {
      v18 = *(void **)&v4[10 * j + 4];
      if ( v18 )
      {
        ExFreePoolWithTag(v18, (ULONG)0);
      }
      v19 = *(void **)&v4[10 * j + 10];
      if ( v19 )
      {
        ExFreePoolWithTag(v19, (ULONG)0);
      }
      v20 = *(void **)&v4[10 * j + 6];
      if ( v20 )
      {
        ExFreePoolWithTag(v20, (ULONG)0);
      }
    }
    ExFreePoolWithTag(v4, (ULONG)0);
  }
  return (unsigned int)v8;
}
