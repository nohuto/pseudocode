/*
 * XREFs of NtfsReCheckShareAccess @ 0x1C01551F0
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x1C00D7B00 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 * Callees:
 *     McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer @ 0x1C0049E34 (McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsReCheckShareAccess(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v9; // r14d
  int v13; // ebp
  int v14; // eax
  bool v15; // zf
  int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdi
  unsigned __int16 v20; // r8
  __m128i v22; // [rsp+D0h] [rbp-38h]

  v9 = *(_DWORD *)(a3 + 20);
  v13 = -1073741757;
  if ( (v9 & 0x81) != 0
    && (*(_DWORD *)(a3 + 12) & 2) != 0
    && (v9 & 0x10027) == 1
    && (a4 & 1) != 0
    && *(_DWORD *)(a7 + 224)
    && !*(_DWORD *)(a7 + 228)
    && (!a8
     || *(_WORD *)(a7 + 256)
     || (v14 = *(_DWORD *)(a7 + 248), v14 != 128) && (v14 || (*(_DWORD *)(a7 + 192) & 0x10) == 0)
      ? (v15 = *(_DWORD *)(a7 + 232) == 0)
      : (v15 = *(_DWORD *)(a8 + 40) == 0),
        v15 && *(_DWORD *)(a7 + 236) < *(_DWORD *)(a7 + 220) && a2 == 1 && *(_DWORD *)(a7 + 248) == 128) )
  {
    v13 = NtfsCheckShareAccess(v9, a4, a5, a6, a7, a8, a9 | 4u);
    if ( v13 >= 0 && a1 )
      *(_DWORD *)(a1 + 156) |= 0x800000u;
  }
  else if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
  {
    v22.m128i_i64[0] = 0LL;
    if ( a8 )
    {
      v16 = *(_DWORD *)(a8 + 40);
      v17 = *(_QWORD *)(a8 + 192);
      v22.m128i_i16[0] = *(unsigned __int8 *)(v17 + 64);
      v22.m128i_i64[1] = v17 + 66;
    }
    else
    {
      LOBYTE(v16) = 0;
      v22.m128i_i64[1] = 0LL;
    }
    v18 = *(_QWORD *)(a7 + 184);
    v19 = *(_QWORD *)(v18 + 248);
    v20 = *(_WORD *)(v19 + 6);
    if ( v20 > 0x40u || (v20 & 1) != 0 )
      v20 = 0;
    McTemplateU0ppwwpidwwdddddddddd_EtwWriteTransfer(
      *(_QWORD *)(v18 + 7944),
      *(unsigned __int16 *)(a7 + 256) >> 1,
      (__int64)KeGetCurrentThread(),
      v18,
      *(_WORD *)(v18 + 7936) >> 1,
      *(_QWORD *)(v18 + 7944),
      v20 >> 1,
      v19 + 32,
      *(_QWORD *)(a7 + 176),
      *(_QWORD *)(*(_QWORD *)(a7 + 176) + 8LL),
      *(_DWORD *)(a7 + 248),
      *(_WORD *)(a7 + 256) >> 1,
      *(_QWORD *)(a7 + 264),
      (unsigned __int16)_mm_cvtsi128_si32(v22) >> 1,
      _mm_srli_si128(v22, 8).m128i_i64[0],
      v9,
      *(_DWORD *)(a3 + 12),
      a4,
      a2,
      *(_DWORD *)(a7 + 220),
      *(_DWORD *)(a7 + 224),
      *(_DWORD *)(a7 + 228),
      *(_DWORD *)(a7 + 232),
      *(_DWORD *)(a7 + 236),
      v16);
  }
  return (unsigned int)v13;
}
