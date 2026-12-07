/*
 * XREFs of HvValidateOrInvalidatePrimaryFileHeader
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     CmpFileFlushAndPurge
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpHeaderCheckSum
 */

__int64 __fastcall HvValidateOrInvalidatePrimaryFileHeader(__int64 a1, char a2, char a3, char a4)
{
  int v7; // ebx
  _DWORD *Pool2; // rsi
  int v9; // ecx
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, _QWORD, _DWORD *, __int64, int); // rax
  int v12; // ebx
  _OWORD *v14; // rax
  __int64 v15; // rdx
  _OWORD *v16; // rcx
  __int128 v17; // xmm1
  _DWORD v18[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+40h] [rbp-18h]

  v18[1] = 0;
  if ( *(_QWORD *)(a1 + 1544) )
  {
    v7 = a4 & 1;
    if ( a3 )
    {
      Pool2 = *(_DWORD **)(a1 + 1776);
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'oIMC');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v14 = *(_OWORD **)(a1 + 64);
      v15 = 4LL;
      v16 = Pool2;
      do
      {
        *v16 = *v14;
        v16[1] = v14[1];
        v16[2] = v14[2];
        v16[3] = v14[3];
        v16[4] = v14[4];
        v16[5] = v14[5];
        v16[6] = v14[6];
        v16 += 8;
        v17 = v14[7];
        v14 += 8;
        *(v16 - 1) = v17;
        --v15;
      }
      while ( v15 );
    }
    v9 = *(_DWORD *)(a1 + 172);
    v10 = v9 - 1;
    if ( a2 )
    {
      v10 = *(_DWORD *)(a1 + 172);
    }
    Pool2[2] = v10;
    Pool2[1] = v9;
    Pool2[127] = HvpHeaderCheckSum(Pool2);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, int))(a1 + 40);
    v18[0] = 0;
    v19 = Pool2;
    v20 = 4096;
    v12 = v11(a1, 0LL, v18, 1LL, v7);
    if ( v12 >= 0 )
    {
      v12 = CmpFileFlushAndPurge(a1, 0);
      if ( v12 >= 0 )
      {
        *(_BYTE *)(a1 + 194) = a2;
        v12 = 0;
        *(_DWORD *)(a1 + 184) = Pool2[2];
      }
    }
    if ( !a3 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v12;
}
