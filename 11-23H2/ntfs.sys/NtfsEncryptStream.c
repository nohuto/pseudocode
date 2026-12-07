/*
 * XREFs of NtfsEncryptStream
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsPinMappedData
 *     NtfsRestartChangeValue
 *     NtfsWriteLog
 */

char __fastcall NtfsEncryptStream(__int64 a1, __int64 a2, __int64 a3, __m128i **a4, char a5)
{
  char v9; // r12
  __int64 v10; // r8
  __m128i *v11; // r15
  __int64 v12; // r10
  bool v13; // zf
  __int64 v14; // rdx
  _DWORD *v15; // rdx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  __m128i v20[5]; // [rsp+70h] [rbp-A8h] BYREF

  memset(v20, 0, 0x48uLL);
  v9 = 0;
  if ( a4[6] )
  {
    v10 = a4[4][1].m128i_u32[0];
  }
  else
  {
    v10 = *(unsigned int *)(a2 + 8);
  }
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
    (LARGE_INTEGER)(v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL),
    (PVOID *)a4 + 2);
  v11 = *a4;
  v12 = *(_QWORD *)(a2 + 96);
  v20[0] = **a4;
  v20[1].m128i_i64[0] = v11[1].m128i_i64[0];
  v13 = a4[6] == 0LL;
  v20[0].m128i_i16[6] = _mm_srli_si128(*v20, 8).m128i_i16[2] | 0x4000;
  if ( v13 )
  {
    v14 = *(unsigned int *)(a2 + 8);
  }
  else
  {
    v14 = a4[4][1].m128i_u32[0];
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v12 + 48),
    a4[2],
    7,
    (unsigned __int64 *)v20,
    24,
    7,
    (unsigned __int64 *)v11,
    24,
    v14 << *(_BYTE *)(v12 + 492),
    (_WORD)v11 - *((_WORD *)a4 + 4),
    0,
    *(_DWORD *)(v12 + 360));
  NtfsRestartChangeValue((__int64)a4[1], (_DWORD)v11 - *((_DWORD *)a4 + 2), 0, v20, 0x18u, 0);
  if ( a3 )
  {
    *(_WORD *)(a3 + 444) |= 0x4000u;
  }
  if ( (*(_DWORD *)(a2 + 176) & 0x4000) == 0 )
  {
    v9 = 1;
    v15 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v16 = v15[11];
    v17 = ~v16 & 0x4000;
    v15[11] = v17 | v16;
    v18 = *(_DWORD *)(a2 + 176);
    v15[1] |= 0x10u;
    v15[10] |= v17 & v18;
    *(_DWORD *)(a2 + 4) |= 0x10u;
    *(_DWORD *)(a2 + 176) |= 0x4000u;
    *(_DWORD *)(a2 + 184) |= 4u;
    *(_DWORD *)(a1 + 16) |= 4u;
  }
  if ( a5 )
  {
    *(_DWORD *)(a2 + 4) |= 0x2000u;
  }
  return v9;
}
