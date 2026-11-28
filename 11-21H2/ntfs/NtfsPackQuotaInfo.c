/*
 * XREFs of NtfsPackQuotaInfo @ 0x1C024ABF0
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1C0249E3C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C024B3C8 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

__int64 __fastcall NtfsPackQuotaInfo(void *Src, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  ULONG v8; // eax
  size_t v9; // rdx
  unsigned int v10; // ebp
  __int64 result; // rax
  __int64 v12; // rax
  unsigned int v13; // ecx

  v8 = RtlLengthSid(Src);
  v9 = v8;
  v10 = v8 + 40;
  if ( *a4 < v8 + 40 )
    return 2147483653LL;
  if ( a2 )
  {
    *(_QWORD *)(a3 + 8) = a2[2];
    *(_QWORD *)(a3 + 16) = a2[1];
    *(_QWORD *)(a3 + 24) = a2[3];
    v12 = a2[4];
  }
  else
  {
    v12 = 0LL;
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(a3 + 32) = v12;
  *(_DWORD *)(a3 + 4) = v9;
  memmove((void *)(a3 + 40), Src, v9);
  v13 = (v10 + 7) & 0xFFFFFFF8;
  if ( *a4 <= v13 )
    v13 = v10;
  *a4 -= v13;
  result = 0LL;
  *(_DWORD *)a3 = v13;
  return result;
}
