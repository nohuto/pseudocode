/*
 * XREFs of ExpGetSystemFlushInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetSystemFirmwareTableInformation
 */

__int64 __fastcall ExpGetSystemFlushInformation(SIZE_T a1)
{
  int v2; // edx
  __int64 v4; // r15
  unsigned int v5; // r13d
  unsigned int *Pool2; // rax
  unsigned int *v7; // r14
  __int64 v8; // rdx
  unsigned int *v9; // rdx
  unsigned int *v10; // rcx
  unsigned int *i; // rax
  __int64 v12; // rax
  char *v13; // r8
  SIZE_T NumberOfBytes[2]; // [rsp+28h] [rbp-50h] BYREF
  _DWORD Src[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+44h] [rbp-34h]

  NumberOfBytes[0] = a1;
  v2 = ((unsigned __int64)KeFeatureBits >> 34) & 4 | 1;
  if ( _bittest64(&KeFeatureBits, 0x23u) )
  {
    v2 = ((unsigned __int64)KeFeatureBits >> 34) & 4 | 3;
  }
  *(_DWORD *)a1 = v2;
  *(_DWORD *)(a1 + 4) = KeGetCurrentPrcb()->CFlushSize;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( !ExpPlatformCapabilitiesCached )
  {
    v4 = 0LL;
    v16 = 0LL;
    LODWORD(NumberOfBytes[0]) = 0;
    Src[0] = 1094930505;
    Src[1] = 1;
    Src[2] = 1414088270;
    if ( (unsigned int)ExpGetSystemFirmwareTableInformation((char *)Src, 0, 0x14u, NumberOfBytes) == -1073741789 )
    {
      v5 = NumberOfBytes[0];
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'TBPW');
      v7 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 1094930505;
        Pool2[1] = 1;
        Pool2[2] = 1414088270;
        Pool2[3] = v5 - 16;
        if ( (int)ExpGetSystemFirmwareTableInformation((char *)Pool2, 0, v5, NumberOfBytes) >= 0 )
        {
          v8 = v7[5];
          if ( (unsigned int)v8 >= LODWORD(NumberOfBytes[0]) - 16 )
          {
            v9 = (unsigned int *)((char *)v7 + v8 + 16);
            v10 = v7 + 14;
            for ( i = v7 + 15; i <= v9; i = (unsigned int *)(v13 + 4) )
            {
              v12 = *((unsigned __int16 *)v10 + 1);
              v13 = (char *)v10 + v12;
              if ( (unsigned int *)((char *)v10 + v12) > v9 || !(_WORD)v12 )
              {
                break;
              }
              if ( *(_WORD *)v10 == 7 && (unsigned int)v12 >= 0x10 )
              {
                if ( (v10[2] & 1) != 0 )
                {
                  v4 = 1LL;
                }
                break;
              }
              v10 = (unsigned int *)((char *)v10 + v12);
            }
          }
        }
        ExFreePoolWithTag(v7, 0);
      }
    }
    ExpPlatformFlushCapabilities = v4;
    ExpPlatformCapabilitiesCached = 1;
  }
  *(_QWORD *)(a1 + 8) = ExpPlatformFlushCapabilities;
  return 0LL;
}
