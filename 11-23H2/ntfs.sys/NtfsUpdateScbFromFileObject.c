/*
 * XREFs of NtfsUpdateScbFromFileObject
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOffloadWrite
 *     NtfsPostWriteProcessing
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsUpdateAllInformation
 *     NtfsZeroDaxRange
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 */

__int16 __fastcall NtfsUpdateScbFromFileObject(PFILE_OBJECT a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  ULONG v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  ULONG *p_Flags; // r11
  unsigned int v9; // eax
  PVOID FsContext2; // rcx
  int v11; // ebp
  char v12; // r15
  bool v13; // r12
  __int16 v14; // r13
  int v15; // r14d
  __int64 *v16; // rdx
  int v17; // eax
  _DWORD *v18; // r11
  char v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  char v22; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 176);
  v5 = 0;
  v21 = 0LL;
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
    p_Flags = &a1->Flags;
    v5 = (a1->Flags >> 11) & 4;
  }
  else
  {
    p_Flags = &a1->Flags;
    if ( (a1->Flags & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v5 = 4;
    }
  }
  v9 = *p_Flags & 0xFFFFDFFF;
  *p_Flags = v9;
  if ( !a3 || (v9 & 0x4000) != 0 )
  {
    LOWORD(v17) = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, 0LL);
  }
  else
  {
    FsContext2 = a1->FsContext2;
    v11 = 0;
    v12 = 0;
    v20 = 0;
    v22 = 1;
    if ( FsContext2 )
    {
      v11 = *((_DWORD *)FsContext2 + 1);
      if ( (v11 & 0x2700000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)FsContext2 + 1, 0xFD8FFFFF);
      }
    }
    if ( (*p_Flags & 0x1000) != 0 )
    {
      v12 = 1;
      v13 = 1;
      v20 = 1;
    }
    else
    {
      v13 = (*p_Flags & 0x80000) != 0;
      if ( (v11 & 0x200000) != 0 )
      {
        v12 = 1;
        if ( (v11 & 0x400000) == 0 )
        {
          v22 = 0;
        }
      }
    }
    v14 = *(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL);
    v15 = v11 & 0x100000;
    if ( (v11 & 0x100000) != 0 && (v14 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL) & 1) == 0 && (v11 & 0x2000000) != 0 )
    {
      v16 = &v21;
      v21 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      v16 = 0LL;
    }
    LOWORD(v17) = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, v16);
    if ( v12 )
    {
      if ( v22 )
      {
        v17 = *(_DWORD *)(v4 + 176);
        if ( (v17 & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 184) |= 4u;
          *(_DWORD *)(v4 + 176) = v17 | 0x20;
          LOWORD(v17) = (unsigned __int8)NtfsStatusDebugFlags;
          *(_DWORD *)(v4 + 4) |= 0x10u;
        }
      }
      if ( (v11 & 0x20) == 0 )
      {
        if ( v15 && (v14 & 4) == 0 )
        {
          *(_QWORD *)(v4 + 144) = v21;
        }
        *(_DWORD *)(v4 + 184) |= 0x80000000;
        *(_DWORD *)(v4 + 4) |= 0x10u;
        LOWORD(v17) = (unsigned __int8)NtfsStatusDebugFlags;
      }
      if ( v20 )
      {
        v17 = *(_DWORD *)(a2 + 192);
        if ( (v17 & 0x10) == 0 && *(_DWORD *)(a2 + 248) == 128 )
        {
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        }
        if ( (v11 & 0x10) == 0 )
        {
          if ( v15 && (v14 & 2) == 0 )
          {
            *(_QWORD *)(v4 + 136) = v21;
          }
          *(_DWORD *)(v4 + 184) |= 0x10u;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          LOWORD(v17) = (unsigned __int8)NtfsStatusDebugFlags;
        }
      }
    }
    if ( v13 && (v11 & 0x40) == 0 )
    {
      LOWORD(v17) = dword_1C00A85C4;
      if ( (dword_1C00A85C4 & 1) == 0 )
      {
        LOWORD(v17) = (v11 & 0x2000000) != 0;
        if ( (((v14 & 1) == 0) & (unsigned __int8)v17) != 0 )
        {
          LOWORD(v17) = v21;
          *(_QWORD *)(v4 + 192) = v21;
        }
        *(_DWORD *)(v4 + 184) |= 0x20000000u;
      }
    }
    *v18 &= 0xFFF7EFFF;
  }
  if ( v5 )
  {
    v17 = v5 & *(_DWORD *)(a2 + 192);
    if ( v17 != v5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 192), v5);
    }
  }
  return v17;
}
