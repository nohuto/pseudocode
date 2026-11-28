/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C001BDB0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001F518 (NtfsPostWriteProcessing.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // ebp
  char v13; // r15
  int v14; // eax
  bool v15; // r12
  __int16 v16; // r13
  int v17; // r14d
  __int64 result; // rax
  unsigned int v19; // r11d
  char v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  char v22; // [rsp+70h] [rbp+18h]

  v5 = *(_QWORD *)(a2 + 176);
  v6 = 0LL;
  v21 = 0LL;
  if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v5 + 168) != v7 )
    {
      *(_DWORD *)(v5 + 184) |= 8u;
      *(_QWORD *)(v5 + 168) = v7;
    }
    v8 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v5 + 160) != v8 )
    {
      *(_DWORD *)(v5 + 184) |= 0x40000000u;
      *(_QWORD *)(v5 + 160) = v8;
    }
    v9 = *(_DWORD *)(a1 + 80);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 80);
    if ( (v9 & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v9 = *(_DWORD *)(a1 + 80);
    }
  }
  v10 = v9 & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v10;
  if ( !a3 || (v10 & 0x4000) != 0 )
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v5, 0LL);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 32);
    v12 = 0;
    v13 = 0;
    v20 = 0;
    v22 = 1;
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFD8FFFFF);
    }
    v14 = *(_DWORD *)(a1 + 80);
    if ( (v14 & 0x1000) != 0 )
    {
      v13 = 1;
      v15 = 1;
      v20 = 1;
    }
    else
    {
      v15 = (v14 & 0x80000) != 0;
      if ( (v12 & 0x200000) != 0 )
      {
        v13 = 1;
        if ( (v12 & 0x400000) == 0 )
          v22 = 0;
      }
    }
    v16 = *(_WORD *)(*(_QWORD *)(v5 + 104) + 4LL);
    v17 = v12 & 0x100000;
    if ( (v12 & 0x100000) != 0 && (v16 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v5 + 104) + 4LL) & 1) == 0 && (v12 & 0x2000000) != 0 )
    {
      v6 = &v21;
      v21 = MEMORY[0xFFFFF78000000014];
    }
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v5, v6);
    if ( v13 )
    {
      if ( v22 )
      {
        result = *(unsigned int *)(v5 + 176);
        if ( (result & 0x20) == 0 )
        {
          *(_DWORD *)(v5 + 184) |= 4u;
          *(_DWORD *)(v5 + 176) = result | 0x20;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          *(_DWORD *)(v5 + 4) |= 0x10u;
        }
      }
      if ( (v12 & 0x20) == 0 )
      {
        if ( v17 && (v16 & 4) == 0 )
          *(_QWORD *)(v5 + 144) = v21;
        *(_DWORD *)(v5 + 184) |= 0x80000000;
        *(_DWORD *)(v5 + 4) |= 0x10u;
        result = (unsigned __int8)NtfsStatusDebugFlags;
      }
      if ( v20 )
      {
        result = *(unsigned int *)(a2 + 192);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 248) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v12 & 0x10) == 0 )
        {
          if ( v17 && (v16 & 2) == 0 )
            *(_QWORD *)(v5 + 136) = v21;
          *(_DWORD *)(v5 + 184) |= 0x10u;
          *(_DWORD *)(v5 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
        }
      }
    }
    if ( v15 && (v12 & 0x40) == 0 )
    {
      result = (unsigned int)dword_1C00A45DC;
      if ( (dword_1C00A45DC & 1) == 0 )
      {
        result = (v12 & 0x2000000) != 0;
        if ( (((v16 & 1) == 0) & (unsigned __int8)result) != 0 )
        {
          result = v21;
          *(_QWORD *)(v5 + 192) = v21;
        }
        *(_DWORD *)(v5 + 184) |= 0x20000000u;
      }
    }
    *(_DWORD *)(a1 + 80) &= 0xFFF7EFFF;
  }
  if ( v19 )
  {
    result = v19 & *(_DWORD *)(a2 + 192);
    if ( (_DWORD)result != v19 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 192), v19);
  }
  return result;
}
