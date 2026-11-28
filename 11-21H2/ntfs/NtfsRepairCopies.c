/*
 * XREFs of NtfsRepairCopies @ 0x1C0232B1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // esi
  unsigned int v9; // r8d
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  bool v14; // r15
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned int *v17; // rsi
  unsigned int v18; // r8d
  unsigned int v19; // r11d
  unsigned int i; // edx
  unsigned int v21; // r10d
  int v22; // eax
  unsigned int *v23; // r14
  __int64 v24; // r9
  unsigned int v25; // eax
  unsigned int v26; // r13d
  unsigned int v27; // edx
  int v28; // eax
  unsigned int *PoolWithTag; // r12
  __int64 v30; // r9
  int v31; // esi
  unsigned int v32; // ebx
  int v33; // [rsp+20h] [rbp-98h]
  __int64 v34; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int *v37; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+D8h] [rbp+20h] BYREF

  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v36, &v34, (__int64)&v37, (__int64)&v38, 0);
  if ( v6 == 3 )
  {
    v8 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0x128F83u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740676, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1216388;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F89u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216394;
    goto LABEL_126;
  }
  v12 = v36;
  v13 = *(unsigned int *)(v36 + 6860);
  if ( (unsigned int)v13 < 2 )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x128F93u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740679, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1216404;
    goto LABEL_6;
  }
  v14 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v15 = *(_DWORD *)(v4 + 16);
  v16 = *(_DWORD *)(v4 + 8);
  if ( v15 < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FA9u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216426;
    goto LABEL_126;
  }
  v17 = (unsigned int *)a2[3];
  if ( *v17 != 32 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FB1u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216434;
    goto LABEL_126;
  }
  v18 = v17[6];
  if ( !v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FB7u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216440;
    goto LABEL_126;
  }
  if ( (v15 - 28) >> 2 < v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FBEu);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216447;
    goto LABEL_126;
  }
  if ( !v17[4] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FC8u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216457;
    goto LABEL_126;
  }
  v19 = v17[5];
  if ( v19 >= (unsigned int)v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FD2u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216467;
    goto LABEL_126;
  }
  if ( v18 < (unsigned int)v13 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v21 = v17[i + 7];
      if ( v21 == v19 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FE5u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1216486;
          goto LABEL_126;
        }
        return 3221225485LL;
      }
      if ( v21 >= (unsigned int)v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FEFu);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1216496;
          goto LABEL_126;
        }
        return 3221225485LL;
      }
    }
    if ( v16 < 0x10 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x128FFAu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216507;
        goto LABEL_6;
      }
      return v8;
    }
    if ( (*(_DWORD *)(v36 + 4) & 0xA000021) != 1 )
    {
      a2[7] = 0LL;
      v22 = *(_DWORD *)(v12 + 4);
      if ( (v22 & 0x20) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12900Eu);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216527;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v22 & 0x8000000) != 0 || (v22 & 1) == 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129019u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216538;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v22 & 0x2000000) != 0 )
      {
        v8 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x129022u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216547;
          goto LABEL_6;
        }
        return v8;
      }
    }
    v23 = v37;
    if ( (v37[124] & 0x1000000) != 0 )
    {
      a2[7] = 0LL;
      v8 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x12902Eu);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741816, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216559;
        goto LABEL_6;
      }
    }
    else
    {
      v24 = *((_QWORD *)v37 + 64);
      if ( !v24 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v25 = v17[6];
        v26 = ((4 * v25 + 15) & 0xFFFFFFF8) + 48;
        v27 = (4 * v25 + 35) & 0xFFFFFFF8;
        v28 = 56;
        if ( v26 > 0x38 )
          v28 = v26;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v28 + v27, 0x6646744Eu);
        v37 = PoolWithTag;
        memmove(PoolWithTag, v17, 4LL * v17[6] + 28);
        LOBYTE(v33) = v14;
        LODWORD(v36) = NtfsRepairCopiesInternal(
                         a1,
                         a2,
                         v38,
                         v23,
                         v33,
                         PoolWithTag,
                         (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                         v26,
                         56,
                         a2[3],
                         &Event);
        ExFreePoolWithTag(PoolWithTag, 0);
        v31 = v36;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v36
          && (_DWORD)v36 != 294
          && (unsigned int)(v36 - 298) > 1
          && (unsigned int)v36 < 0xFFFFFFED
          && (_DWORD)v36 != -1073741802
          && (unsigned int)(v36 + 2147483643) > 1
          && (_DWORD)v36 != -1073741807
          && (_DWORD)v36 != 259
          && (_DWORD)v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v36, 0x12909Fu);
        }
        LOBYTE(v30) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v31, v30, v31 >= 0);
        v32 = v36;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v36
          && (_DWORD)v36 != 294
          && (unsigned int)(v36 - 298) > 1
          && (unsigned int)v36 < 0xFFFFFFED
          && (_DWORD)v36 != -1073741802
          && (unsigned int)(v36 + 2147483643) > 1
          && (_DWORD)v36 != -1073741807
          && (_DWORD)v36 != 259
          && (_DWORD)v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v36, 0x1290A1u);
        }
        return v32;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v13, &fsctrl_c36922, v37);
      }
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x129041u);
      LOBYTE(v24) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v24, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216578;
        goto LABEL_6;
      }
    }
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128FD9u);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1216474;
LABEL_126:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
  }
  return 3221225485LL;
}
