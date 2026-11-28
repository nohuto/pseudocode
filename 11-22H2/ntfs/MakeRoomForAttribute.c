/*
 * XREFs of MakeRoomForAttribute @ 0x1C013DA70
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeSize @ 0x1C013F888 (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x1C0049174 (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C013DD30 (FindLargestMoveableAttributes.c)
 *     SplitFileRecord @ 0x1C013DE14 (SplitFileRecord.c)
 *     NtfsPushIndexRoot @ 0x1C024CD2C (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v8; // r14
  __int64 *v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  char v14; // r8
  bool v15; // zf
  int v16; // eax
  UNICODE_STRING v17; // [rsp+40h] [rbp-78h] BYREF
  __int128 v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+60h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 96);
  v19 = 0LL;
  v8 = (unsigned int)a3;
  *(_QWORD *)&v17.Length = a4[1];
  v18 = 0LL;
  FindLargestMoveableAttributes(v4, *(_QWORD *)&v17.Length, a3, &v18);
  v9 = (__int64 *)&v18;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v9;
    if ( !*v9 )
      goto LABEL_19;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) )
      break;
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 >= *(_DWORD *)(v4 + 344)
      || *(_DWORD *)v11 == 32
      && (unsigned __int64)((unsigned int)v8 + (_DWORD)v11 + v12 - *(_DWORD *)&v17.Length) + 8 > *(unsigned int *)(*(_QWORD *)&v17.Length + 28LL) )
    {
      goto LABEL_14;
    }
LABEL_19:
    ++v10;
    ++v9;
    if ( v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v8);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x359B1u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219569LL);
      }
      SplitFileRecord((_DWORD)a1);
      return;
    }
  }
  if ( *(_DWORD *)v11 == 128
    && (*(_QWORD *)(*(_QWORD *)&v17.Length + 32LL) || *(_DWORD *)(v11 + 4) < *(_DWORD *)(v4 + 344)) )
  {
    goto LABEL_19;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
  {
    McTemplateU0pddddd_EtwWriteTransfer(
      *(unsigned int *)(v11 + 4),
      &attrsup_c22843,
      (__int64)a1,
      v10,
      3,
      *(_DWORD *)v11,
      *(_DWORD *)(v11 + 4),
      *(_WORD *)(v11 + 14));
  }
LABEL_14:
  v13 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 != 144 )
  {
    v14 = *(_BYTE *)(v11 + 8);
    if ( !v14 && (*(_DWORD *)(160LL * ((v13 >> 4) - 1) + *(_QWORD *)(v4 + 4704) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, v11, 1, 0LL);
      return;
    }
    if ( v14 == 1 && v13 != 32 )
    {
      MoveAttributeToOwnRecord((__int64)a1, a2, (unsigned __int8 *)v11, a4, 0LL, 0LL, v8);
      return;
    }
    goto LABEL_19;
  }
  v15 = (a1[1] & 0x8000) == 0;
  v17 = 0LL;
  if ( !v15 )
  {
    a1[3] |= 0x2000u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219507LL);
  }
  v17.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 9);
  v17.Length = v17.MaximumLength;
  v17.Buffer = (PWCH)(v11 + *(unsigned __int16 *)(v11 + 10));
  v16 = (unsigned int)NtfsCreateScb((__int64)a1, a2, 160, &v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot((int)a1, v16);
}
