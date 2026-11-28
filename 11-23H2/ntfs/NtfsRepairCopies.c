/*
 * XREFs of NtfsRepairCopies @ 0x1C023BAFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2)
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
  unsigned int *v22; // r14
  __int64 v23; // r9
  unsigned int v24; // eax
  unsigned int v25; // r13d
  unsigned int v26; // edx
  int v27; // eax
  unsigned int *PoolWithTag; // r12
  __int64 v29; // r9
  int v30; // esi
  unsigned int v31; // ebx
  int v32; // [rsp+20h] [rbp-98h]
  __int64 v33; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int *v36; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+20h] BYREF

  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v35, &v33, (__int64)&v36, (__int64)&v37, 0);
  if ( v6 == 3 )
  {
    v8 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0x128F32u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1216307;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F38u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216313;
    goto LABEL_125;
  }
  v12 = v35;
  v13 = *(unsigned int *)(v35 + 6876);
  if ( (unsigned int)v13 < 2 )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x128F42u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1216323;
    goto LABEL_6;
  }
  v14 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v15 = *(_DWORD *)(v4 + 16);
  v16 = *(_DWORD *)(v4 + 8);
  if ( v15 < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F58u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216345;
    goto LABEL_125;
  }
  v17 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v17 != 32 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F60u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216353;
    goto LABEL_125;
  }
  v18 = v17[6];
  if ( !v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F66u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216359;
    goto LABEL_125;
  }
  if ( (v15 - 28) >> 2 < v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F6Du);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216366;
    goto LABEL_125;
  }
  if ( !v17[4] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F77u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216376;
    goto LABEL_125;
  }
  v19 = v17[5];
  if ( v19 >= (unsigned int)v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F81u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1216386;
    goto LABEL_125;
  }
  if ( v18 < (unsigned int)v13 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v21 = v17[i + 7];
      if ( v21 == v19 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F94u);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1216405;
          goto LABEL_125;
        }
        return 3221225485LL;
      }
      if ( v21 >= (unsigned int)v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F9Eu);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1216415;
          goto LABEL_125;
        }
        return 3221225485LL;
      }
    }
    if ( v16 < 0x10 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x128FA9u);
      LOBYTE(v12) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216426;
        goto LABEL_6;
      }
      return v8;
    }
    if ( (*(_DWORD *)(v35 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v13 = *(unsigned int *)(v12 + 4);
      if ( (v13 & 0x20) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x128FBDu);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216446;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v13 & 0x8000001) != 1 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x128FC8u);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216457;
          goto LABEL_6;
        }
        return v8;
      }
      if ( (v13 & 0x2000000) != 0 )
      {
        v8 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x128FD1u);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1216466;
          goto LABEL_6;
        }
        return v8;
      }
    }
    v22 = v36;
    if ( (v36[124] & 0x1000000) != 0 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v8 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x128FDDu);
      LOBYTE(v12) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216478;
        goto LABEL_6;
      }
    }
    else
    {
      v23 = *((_QWORD *)v36 + 64);
      if ( !v23 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v24 = v17[6];
        v25 = ((4 * v24 + 15) & 0xFFFFFFF8) + 48;
        v26 = (4 * v24 + 35) & 0xFFFFFFF8;
        v27 = 56;
        if ( v25 > 0x38 )
          v27 = v25;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v27 + v26, 0x6646744Eu);
        v36 = PoolWithTag;
        memmove(PoolWithTag, v17, 4LL * v17[6] + 28);
        LOBYTE(v32) = v14;
        LODWORD(v35) = NtfsRepairCopiesInternal(
                         a1,
                         a2,
                         v37,
                         v22,
                         v32,
                         PoolWithTag,
                         (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                         v25,
                         56,
                         *((_QWORD *)a2 + 3),
                         &Event);
        ExFreePoolWithTag(PoolWithTag, 0);
        v30 = v35;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v35
          && (_DWORD)v35 != 294
          && (unsigned int)(v35 - 298) > 1
          && (unsigned int)v35 < 0xFFFFFFED
          && (_DWORD)v35 != -1073741802
          && (unsigned int)(v35 + 2147483643) > 1
          && (_DWORD)v35 != -1073741807
          && (_DWORD)v35 != 259
          && (_DWORD)v35 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v35, 0x12904Eu);
        }
        LOBYTE(v29) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v30, v29, v30 >= 0);
        v31 = v35;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v35
          && (_DWORD)v35 != 294
          && (unsigned int)(v35 - 298) > 1
          && (unsigned int)v35 < 0xFFFFFFED
          && (_DWORD)v35 != -1073741802
          && (unsigned int)(v35 + 2147483643) > 1
          && (_DWORD)v35 != -1073741807
          && (_DWORD)v35 != 259
          && (_DWORD)v35 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v35, 0x129050u);
        }
        return v31;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v13, &fsctrl_c36841, v36);
      }
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x128FF0u);
      LOBYTE(v23) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v23, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1216497;
        goto LABEL_6;
      }
    }
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128F88u);
  LOBYTE(v12) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1216393;
LABEL_125:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
  }
  return 3221225485LL;
}
