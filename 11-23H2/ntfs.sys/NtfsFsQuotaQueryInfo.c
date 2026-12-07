/*
 * XREFs of NtfsFsQuotaQueryInfo
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsQueryQuotaUserSidList
 * Callees:
 *     NtfsPackQuotaInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _LIST_ENTRY *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **P,
        unsigned int *a6,
        __int64 a7)
{
  unsigned int *v10; // rsi
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  _DWORD *v16; // r15
  int Records; // ebx
  unsigned int v18; // [rsp+50h] [rbp-88h] BYREF
  int v19; // [rsp+54h] [rbp-84h]
  __int64 v20; // [rsp+58h] [rbp-80h] BYREF
  PVOID v21; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v22[2]; // [rsp+68h] [rbp-70h] BYREF
  unsigned int **v23; // [rsp+70h] [rbp-68h]
  __int64 v24[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+88h] [rbp-50h]
  _QWORD *v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  unsigned int *v28; // [rsp+A0h] [rbp-38h]
  char *Pa; // [rsp+100h] [rbp+28h]

  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  v22[1] = 0;
  LODWORD(v20) = 1;
  v21 = 0LL;
  v10 = a6;
  v18 = *a6;
  v12 = *P;
  if ( v18 >= 0x38 )
  {
    if ( *(_QWORD *)(a2 + 136) )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'QFtN');
      Pa = PoolWithTag;
      v15 = a3 + 1;
      if ( (unsigned int)(a3 + 1) < 0x100 )
      {
        v15 = 256;
      }
      LODWORD(a6) = v15;
      v22[0] = 4;
      v23 = &a6;
      v16 = v22;
      while ( 1 )
      {
        Records = NtOfsReadRecords(
                    a1,
                    *(_QWORD *)(a2 + 136),
                    (__int64)&v21,
                    (__int64)v16,
                    (__int64)DummyCompareValues,
                    0LL,
                    (unsigned int *)&v20,
                    (unsigned int *)v24,
                    0x78u,
                    PoolWithTag);
        v19 = Records;
        if ( Records < 0 )
        {
          break;
        }
        v16 = 0LL;
        v27 = 0LL;
        if ( (*((_DWORD *)v26 + 1) & 4) == 0 )
        {
          Records = NtfsPackQuotaInfo(v26 + 6, v26, (__int64)v12, &v18);
          v19 = Records;
          if ( Records < 0 )
          {
            break;
          }
          LODWORD(a6) = *(_DWORD *)v24[1];
          if ( a4 )
          {
            break;
          }
          *P = v12;
          v12 = (unsigned int *)((char *)v12 + *v12);
          v28 = v12;
        }
        PoolWithTag = Pa;
      }
      if ( v18 == *v10 )
      {
        if ( Records != -2147483643 )
        {
          Records = -2147483622;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x2A0612u);
          }
          v19 = -2147483622;
        }
      }
      else
      {
        Records = 0;
        v19 = 0;
        if ( !a4 )
        {
          **P = 0;
        }
        if ( a7 )
        {
          *(_DWORD *)(a7 + 96) = (_DWORD)a6;
        }
        *v10 = v18;
      }
      ExFreePoolWithTag(Pa, 0);
      if ( v21 )
      {
        NtOfsFreeReadContext(v21);
      }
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2A059Cu);
    }
    return 3221225507LL;
  }
}
