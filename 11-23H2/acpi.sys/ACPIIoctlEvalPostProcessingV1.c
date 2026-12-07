/*
 * XREFs of ACPIIoctlEvalPostProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 */

__int64 __fastcall ACPIIoctlEvalPostProcessingV1(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  __int64 v7; // r9
  unsigned int v8; // r11d
  int v9; // eax
  unsigned int v10; // edx
  _DWORD *v11; // rcx
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( *(_DWORD *)(a1[23] + 8LL)
    && (v13 = 0, v14 = 0, (int)ACPIIoctlCalculateOutputBufferSizeV1(a2, &v13, &v14, a3, 1) >= 0) )
  {
    v9 = v13 + 12;
    v10 = v13 + 12;
    if ( (unsigned int)(v13 + 12) < 0x14 )
    {
      v9 = 20;
      v10 = 20;
    }
    if ( v8 >= 0x14 )
    {
      v11 = (_DWORD *)a1[3];
      v11[1] = v9;
      v3 = (__int64)(v11 + 3);
      v11[2] = v14;
      *v11 = 1114596673;
    }
    if ( v10 > v8 )
    {
      a1[7] = 20LL;
      return 2147483653LL;
    }
    LOBYTE(v7) = 1;
    a1[7] = v10;
    if ( (int)ACPIIoctlCalculateOutputBufferV1(a2, v3, a3, v7) < 0 )
    {
      a1[7] = 0LL;
    }
  }
  else
  {
    a1[7] = 0LL;
  }
  return 0LL;
}
