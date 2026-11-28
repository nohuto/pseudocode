/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C00D8E00
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int *a6,
        __int16 a7,
        _DWORD *a8,
        _BYTE *a9)
{
  char v9; // r11
  char v10; // r12
  int v11; // ebp
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  unsigned int v18; // r8d
  int v20; // edx
  int v21; // r9d
  unsigned int v22; // r8d
  _DWORD *v23; // r8
  unsigned int v24; // r9d
  unsigned __int64 v25; // rax
  int v26; // r10d
  __int64 v27; // rcx
  unsigned __int16 v28; // ax

  v9 = a7;
  v10 = 0;
  v11 = *(unsigned __int8 *)(a2 + 19);
  v15 = a1;
  if ( a7 < 0 )
  {
    if ( ((*a6 - 160) & 0xFFFFFFEF) == 0 )
    {
      a1 = *a5;
      if ( *(_WORD *)*a5 )
      {
        if ( FsRtlAreNamesEqual((PCUNICODE_STRING)a1, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 784)) )
        {
          v10 = 1;
        }
        else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA403Fu);
          return 3221225485LL;
        }
        v9 = a7;
      }
    }
    if ( ((*a6 - 128) & 0xFFFFFFDF) != 0 && (v11 & 0xFFFFFFFA) == 0 && v11 != 1 )
    {
      if ( (!v15 || (*(_DWORD *)(v15 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v16 = *(_QWORD *)(a3 + 248);
        v17 = *(_WORD *)(v16 + 6);
        if ( v17 > 0x40u || (v17 & 1) != 0 )
          v17 = 0;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v16 + 32,
          &create_c16464,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7936) >> 1,
          *(_QWORD *)(a3 + 7944),
          v17 >> 1,
          v16 + 32,
          *a6,
          v11);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v18 = 671836;
LABEL_96:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
      return 3221225506LL;
    }
  }
  v20 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x41) != 0 || *(_WORD *)*a5 )
  {
    v21 = *a6;
    if ( *a6 == 160 )
    {
      LOBYTE(v20) = 1;
      goto LABEL_42;
    }
  }
  else
  {
    v21 = *a6;
    if ( *a6 )
    {
      if ( v21 == 160 )
        LOBYTE(v20) = 1;
    }
    else if ( a4 )
    {
      LOBYTE(v20) = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
    }
    else
    {
      LOBYTE(v20) = 0;
    }
  }
  if ( v21 )
  {
    if ( v21 != 160 && v21 != 176 )
      goto LABEL_44;
  }
  else
  {
    if ( !(_BYTE)v20 || *(_WORD *)*a5 )
    {
      *a6 = 128;
      v21 = 128;
      goto LABEL_44;
    }
    *a6 = 160;
    v21 = 160;
  }
LABEL_42:
  if ( !*(_WORD *)*a5 )
    v10 = 1;
LABEL_44:
  if ( !(_BYTE)v20 )
  {
    v23 = a8;
    if ( v21 == 128 )
    {
      if ( !*(_WORD *)*a5 )
        *a8 |= 2u;
    }
    else
    {
      a1 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
      v26 = *(_DWORD *)(a1 + 24);
      if ( (v26 & 0xFFEFFF7F) != 0 )
      {
        if ( (!v15 || (*(_DWORD *)(v15 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v27 = *(_QWORD *)(a3 + 248);
          v28 = *(_WORD *)(v27 + 6);
          if ( v28 > 0x40u || (v28 & 1) != 0 )
            v28 = 0;
          McTemplateU0ppwwdd_EtwWriteTransfer(
            v27 + 32,
            &create_c16642,
            KeGetCurrentThread(),
            a3,
            *(unsigned __int16 *)(a3 + 7936) >> 1,
            *(_QWORD *)(a3 + 7944),
            v28 >> 1,
            v27 + 32,
            v21,
            v26);
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v18 = 672014;
        goto LABEL_96;
      }
    }
    if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xA4116u);
      return 3221225658LL;
    }
LABEL_62:
    v24 = *a6;
    if ( *a6 == 32
      || (v25 = v24 - 176, (unsigned int)v25 <= 0x30) && (a1 = 0x1000000010001LL, _bittest64(&a1, v25))
      || v24 == 256 )
    {
      *v23 |= 0x2000u;
    }
    else if ( v24 != 128 )
    {
      if ( v24 == 160 )
      {
        if ( !(_BYTE)v20 )
          goto LABEL_90;
      }
      else if ( v24 < 0x1000 )
      {
LABEL_90:
        if ( (!v15 || (*(_DWORD *)(v15 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(a1, &create_c16703, (__int64)KeGetCurrentThread(), v24);
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v18 = 672071;
        goto LABEL_96;
      }
    }
    if ( (v9 & 8) != 0 )
    {
      if ( !(_BYTE)v20 || (*(_DWORD *)(a2 + 16) & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA4155u);
        return 3221225523LL;
      }
      LOBYTE(v20) = 1;
      *a6 = 160;
    }
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!*(_WORD *)*a5 || v10) )
      *a5 = (__int64)&NtfsFileNameIndex;
    *a9 = v20;
    return 0LL;
  }
  if ( v21 != 160 )
  {
LABEL_49:
    if ( !NtfsStatusDebugFlags )
      return 3221225731LL;
    v22 = 671950;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, v22);
    return 3221225731LL;
  }
  if ( v10 )
  {
    if ( !a4 )
    {
LABEL_61:
      v23 = a8;
      *a8 |= 2u;
      goto LABEL_62;
    }
  }
  else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
  {
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
    goto LABEL_61;
  if ( *(_BYTE *)(a2 + 19) != 2 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225731LL;
    v22 = 671968;
    goto LABEL_51;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA40DCu);
  return 3221225525LL;
}
