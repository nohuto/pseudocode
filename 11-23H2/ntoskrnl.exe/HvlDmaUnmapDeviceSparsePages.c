/*
 * XREFs of HvlDmaUnmapDeviceSparsePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlDmaUnmapDeviceSparsePages(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  int v10; // r14d
  int v11; // esi
  PHYSICAL_ADDRESS *v12; // rcx
  unsigned int v13; // r8d
  char v14; // r9
  PHYSICAL_ADDRESS *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-D8h]
  __int64 v21; // [rsp+38h] [rbp-D0h]
  _OWORD v22[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v23[112]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = *(_BYTE *)(a1 + 4) == 0;
  memset(v22, 0, sizeof(v22));
  if ( !v3 )
  {
    return 3221225659LL;
  }
  v8 = *a3;
  result = 0LL;
  v9 = 0LL;
  if ( *a3 )
  {
    v10 = 0;
    v11 = 200;
    do
    {
      if ( v8 <= 0xB )
      {
        v12 = (PHYSICAL_ADDRESS *)v23;
        if ( v8 >= 0xB )
        {
          v13 = 11;
        }
        else
        {
          v13 = *(_DWORD *)a3;
        }
        v14 = 1;
        v11 |= 0x10000u;
      }
      else
      {
        v12 = HvlpAcquireHypercallPage((__int64)v22, 1, 0LL, 0LL);
        if ( *a3 >= 0x1FD )
        {
          v13 = 509;
        }
        else
        {
          v13 = *(_DWORD *)a3;
        }
        v14 = 0;
        v11 &= ~0x10000u;
      }
      v12[1].QuadPart = 0LL;
      v12[2].QuadPart = 0LL;
      v12->QuadPart = -1LL;
      v12[2].LowPart &= 0xFFFFFFF0;
      LODWORD(v20) = v11;
      v12[2].HighPart = *(_DWORD *)a1;
      if ( v13 )
      {
        v15 = v12 + 3;
        v16 = a2 + 8 * v9 - 24 - (_QWORD)v12;
        v17 = v13;
        do
        {
          v15->QuadPart = *(LONGLONG *)((char *)&v15->QuadPart + v16) << 12;
          ++v15;
          --v17;
        }
        while ( v17 );
      }
      v10 ^= ((unsigned __int16)v13 ^ (unsigned __int16)v10) & 0xFFF;
      HIDWORD(v20) = v10;
      if ( v14 )
      {
        v18 = HvcallFastExtended(v20, (__int64)v23, 8 * v13 + 24, 0LL, 0);
        WORD2(v21) = WORD2(v18);
      }
      else
      {
        v21 = HvcallInitiateHypercall(v11);
        LOWORD(v18) = v21;
        HvlpReleaseHypercallPage((__int64)v22);
      }
      v19 = WORD2(v21) & 0xFFF;
      v9 += v19;
      *a3 -= v19;
      result = HvlpHvToNtStatus(v18);
    }
    while ( (int)result >= 0 && v8 );
  }
  *a3 = v9;
  return result;
}
