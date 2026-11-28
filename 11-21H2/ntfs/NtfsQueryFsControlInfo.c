/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C0188770
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // r14d
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int P[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  int *v16; // [rsp+68h] [rbp-A0h]
  int v17; // [rsp+70h] [rbp-98h]
  __int64 v18[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  char v21[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-40h]
  int v23; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v15 = 0LL;
  LODWORD(v16) = 0;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  v23 = 0;
  v13 = 0;
  P[0] = 1;
  *(_QWORD *)&P[1] = 0LL;
  Records = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    v13 = 1;
    LODWORD(v15) = 4;
    v16 = &v13;
    Records = NtOfsReadRecords(
                a1,
                v8,
                (__int64 *)&P[1],
                (__int64)&v15,
                (__int64)NtOfsMatchUlongExact,
                (__int64)&v15,
                P,
                (unsigned int *)v18,
                0x3Cu,
                v21);
    v17 = Records;
    if ( Records >= 0 )
    {
      v9 = v20;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v20 + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v9 + 32);
      if ( (*(_DWORD *)(a2 + 4488) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4484) & 0x700u) > 0x100 )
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
      v11 = *(_DWORD *)(v9 + 4);
      if ( (v11 & 0x100) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 0x20u;
        v11 = *(_DWORD *)(v9 + 4);
      }
      if ( (v11 & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( *(_QWORD *)&P[1] )
    NtOfsFreeReadContext(*(_QWORD **)&P[1]);
  *a4 -= 48;
  return (unsigned int)Records;
}
