/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C0189800
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // r14d
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  int v12; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int P[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  int *v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-98h]
  __int64 v17[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h]
  __int64 v19; // [rsp+90h] [rbp-78h]
  char v20[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-40h]
  int v22; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  LODWORD(v19) = 0;
  v14 = 0LL;
  LODWORD(v15) = 0;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v22 = 0;
  v12 = 0;
  P[0] = 1;
  *(_QWORD *)&P[1] = 0LL;
  Records = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    v12 = 1;
    LODWORD(v14) = 4;
    v15 = &v12;
    Records = NtOfsReadRecords(
                a1,
                v8,
                (__int64)&P[1],
                (__int64)&v14,
                (__int64)NtOfsMatchUlongExact,
                (__int64)&v14,
                P,
                (unsigned int *)v17,
                0x3Cu,
                v20);
    v16 = Records;
    if ( Records >= 0 )
    {
      v9 = v19;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v19 + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v9 + 32);
      if ( (*(_DWORD *)(a2 + 4504) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4500) & 0x700u) > 0x100 )
        *(_DWORD *)(a3 + 40) |= 0x200u;
      v10 = *(_DWORD *)(v9 + 4);
      if ( (v10 & 0x20) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 2u;
      }
      else if ( (v10 & 0x40) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 1u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x20u;
      if ( (*(_DWORD *)(v9 + 4) & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( *(_QWORD *)&P[1] )
    NtOfsFreeReadContext(*(_QWORD **)&P[1]);
  *a4 -= 48;
  return (unsigned int)Records;
}
