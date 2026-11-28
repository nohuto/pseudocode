/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C001CE40
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168470 (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int *v8; // r11
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // ebp
  char v12; // r15
  bool v13; // r12
  __int16 v14; // r13
  int v15; // r14d
  __int64 *v16; // rdx
  __int64 result; // rax
  _DWORD *v18; // r11
  char v19; // [rsp+60h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  char v21; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 176);
  v5 = 0;
  v20 = 0LL;
  if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v4 + 168) != v6 )
    {
      *(_DWORD *)(v4 + 184) |= 8u;
      *(_QWORD *)(v4 + 168) = v6;
    }
    v7 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v4 + 160) != v7 )
    {
      *(_DWORD *)(v4 + 184) |= 0x40000000u;
      *(_QWORD *)(v4 + 160) = v7;
    }
    v8 = (unsigned int *)(a1 + 80);
    v5 = (*(_DWORD *)(a1 + 80) >> 11) & 4;
  }
  else
  {
    v8 = (unsigned int *)(a1 + 80);
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v5 = 4;
    }
  }
  v9 = *v8 & 0xFFFFDFFF;
  *v8 = v9;
  if ( !a3 || (v9 & 0x4000) != 0 )
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, 0LL);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 32);
    v11 = 0;
    v12 = 0;
    v19 = 0;
    v21 = 1;
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFD8FFFFF);
    }
    if ( (*v8 & 0x1000) != 0 )
    {
      v12 = 1;
      v13 = 1;
      v19 = 1;
    }
    else
    {
      v13 = (*v8 & 0x80000) != 0;
      if ( (v11 & 0x200000) != 0 )
      {
        v12 = 1;
        if ( (v11 & 0x400000) == 0 )
          v21 = 0;
      }
    }
    v14 = *(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL);
    v15 = v11 & 0x100000;
    if ( (v11 & 0x100000) != 0 && (v14 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL) & 1) == 0 && (v11 & 0x2000000) != 0 )
    {
      v16 = &v20;
      v20 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v16 = 0LL;
    }
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, v16);
    if ( v12 )
    {
      if ( v21 )
      {
        result = *(unsigned int *)(v4 + 176);
        if ( (result & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 184) |= 4u;
          *(_DWORD *)(v4 + 176) = result | 0x20;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          *(_DWORD *)(v4 + 4) |= 0x10u;
        }
      }
      if ( (v11 & 0x20) == 0 )
      {
        if ( v15 && (v14 & 4) == 0 )
          *(_QWORD *)(v4 + 144) = v20;
        *(_DWORD *)(v4 + 184) |= 0x80000000;
        *(_DWORD *)(v4 + 4) |= 0x10u;
        result = (unsigned __int8)NtfsStatusDebugFlags;
      }
      if ( v19 )
      {
        result = *(unsigned int *)(a2 + 192);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 248) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v11 & 0x10) == 0 )
        {
          if ( v15 && (v14 & 2) == 0 )
            *(_QWORD *)(v4 + 136) = v20;
          *(_DWORD *)(v4 + 184) |= 0x10u;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
        }
      }
    }
    if ( v13 && (v11 & 0x40) == 0 )
    {
      result = (unsigned int)dword_1C00A85C4;
      if ( (dword_1C00A85C4 & 1) == 0 )
      {
        result = (v11 & 0x2000000) != 0;
        if ( (((v14 & 1) == 0) & (unsigned __int8)result) != 0 )
        {
          result = v20;
          *(_QWORD *)(v4 + 192) = v20;
        }
        *(_DWORD *)(v4 + 184) |= 0x20000000u;
      }
    }
    *v18 &= 0xFFF7EFFF;
  }
  if ( v5 )
  {
    result = v5 & *(_DWORD *)(a2 + 192);
    if ( (_DWORD)result != v5 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 192), v5);
  }
  return result;
}
