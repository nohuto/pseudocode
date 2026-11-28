/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1C0249E3C
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C024B3C8 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsPackQuotaInfo @ 0x1C024ABF0 (NtfsPackQuotaInfo.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _DWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **P,
        _DWORD *a6,
        __int64 a7)
{
  _DWORD *v10; // rsi
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  _DWORD *v16; // r15
  int Records; // ebx
  int v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-80h] BYREF
  PVOID v20; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v21[2]; // [rsp+68h] [rbp-70h] BYREF
  _DWORD **v22; // [rsp+70h] [rbp-68h]
  __int64 v23[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+88h] [rbp-50h]
  __int64 v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+98h] [rbp-40h]
  unsigned int *v27; // [rsp+A0h] [rbp-38h]
  char *Pa; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v21[1] = 0;
  LODWORD(v19) = 1;
  v20 = 0LL;
  v10 = a6;
  v18 = *a6;
  v12 = *P;
  if ( *a6 >= 0x38u )
  {
    if ( *(_QWORD *)(a2 + 136) )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x5146744Eu);
      Pa = PoolWithTag;
      v15 = a3 + 1;
      if ( (unsigned int)(a3 + 1) < 0x100 )
        v15 = 256;
      LODWORD(a6) = v15;
      v21[0] = 4;
      v22 = &a6;
      v16 = v21;
      while ( 1 )
      {
        Records = NtOfsReadRecords(
                    a1,
                    *(_QWORD *)(a2 + 136),
                    (__int64 *)&v20,
                    (__int64)v16,
                    (__int64)DummyCompareValues,
                    0LL,
                    (unsigned int *)&v19,
                    (unsigned int *)v23,
                    0x78u,
                    PoolWithTag);
        if ( Records < 0 )
          break;
        v16 = 0LL;
        v26 = 0LL;
        if ( (*(_DWORD *)(v25 + 4) & 4) == 0 )
        {
          Records = NtfsPackQuotaInfo((void *)(v25 + 48));
          if ( Records < 0 )
            break;
          LODWORD(a6) = *(_DWORD *)v23[1];
          if ( a4 )
            break;
          *P = v12;
          v12 = (unsigned int *)((char *)v12 + *v12);
          v27 = v12;
        }
        PoolWithTag = Pa;
      }
      if ( v18 == *v10 )
      {
        if ( Records != -2147483643 )
        {
          Records = -2147483622;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A0612u);
        }
      }
      else
      {
        Records = 0;
        if ( !a4 )
          **P = 0;
        if ( a7 )
          *(_DWORD *)(a7 + 96) = (_DWORD)a6;
        *v10 = v18;
      }
      ExFreePoolWithTag(Pa, 0);
      if ( v20 )
        NtOfsFreeReadContext(v20);
      return (unsigned int)Records;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A059Cu);
    return 3221225507LL;
  }
}
