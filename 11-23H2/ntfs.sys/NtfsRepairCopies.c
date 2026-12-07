/*
 * XREFs of NtfsRepairCopies
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRepairCopiesInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // r8d
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rcx
  char v13; // r15
  unsigned int v14; // eax
  unsigned int v15; // r14d
  unsigned int *v16; // rsi
  unsigned int v17; // r8d
  unsigned int v18; // r11d
  unsigned int i; // edx
  unsigned int v20; // r10d
  unsigned __int64 v21; // r14
  unsigned int v22; // eax
  ULONG v23; // r13d
  unsigned int v24; // edx
  int v25; // eax
  unsigned int *PoolWithTag; // r12
  int v27; // esi
  unsigned int v28; // ebx
  __int64 v29; // [rsp+40h] [rbp-78h]
  __int64 v30; // [rsp+60h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int *v33; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+20h] BYREF

  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v32, &v30, (__int64)&v33, (__int64)&v34, 0);
  if ( v6 == 3 )
  {
    v7 = -1073740676;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000047C, 0x128F32u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740676, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216307;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F38u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216313;
    goto LABEL_125;
  }
  v11 = v32;
  v12 = *(unsigned int *)(v32 + 6876);
  if ( (unsigned int)v12 < 2 )
  {
    v7 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000479, 0x128F42u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216323;
    goto LABEL_6;
  }
  v13 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v14 = *(_DWORD *)(v4 + 16);
  v15 = *(_DWORD *)(v4 + 8);
  if ( v14 < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F58u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216345;
    goto LABEL_125;
  }
  v16 = *(unsigned int **)(a2 + 24);
  if ( *v16 != 32 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F60u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216353;
    goto LABEL_125;
  }
  v17 = v16[6];
  if ( !v17 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F66u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216359;
    goto LABEL_125;
  }
  if ( (v14 - 28) >> 2 < v17 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F6Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216366;
    goto LABEL_125;
  }
  if ( !v16[4] )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F77u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216376;
    goto LABEL_125;
  }
  v18 = v16[5];
  if ( v18 >= (unsigned int)v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F81u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216386;
    goto LABEL_125;
  }
  if ( v17 < (unsigned int)v12 )
  {
    for ( i = 0; i < v17; ++i )
    {
      v20 = v16[i + 7];
      if ( v20 == v18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F94u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216405;
          goto LABEL_125;
        }
        return 3221225485LL;
      }
      if ( v20 >= (unsigned int)v12 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F9Eu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216415;
          goto LABEL_125;
        }
        return 3221225485LL;
      }
    }
    if ( v15 < 0x10 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x128FA9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216426;
        goto LABEL_6;
      }
      return v7;
    }
    if ( (*(_DWORD *)(v32 + 4) & 0xA000021) != 1 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v12 = *(unsigned int *)(v11 + 4);
      if ( (v12 & 0x20) != 0 )
      {
        v7 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x128FBDu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216446;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v12 & 0x8000001) != 1 )
      {
        v7 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x128FC8u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216457;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v12 & 0x2000000) != 0 )
      {
        v7 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x128FD1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216466;
          goto LABEL_6;
        }
        return v7;
      }
    }
    v21 = (unsigned __int64)v33;
    if ( (v33[124] & 0x1000000) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v7 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x128FDDu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216478;
        goto LABEL_6;
      }
    }
    else
    {
      if ( !*((_QWORD *)v33 + 64) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v22 = v16[6];
        v23 = ((4 * v22 + 15) & 0xFFFFFFF8) + 48;
        v24 = (4 * v22 + 35) & 0xFFFFFFF8;
        v25 = 56;
        if ( v23 > 0x38 )
        {
          v25 = v23;
        }
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v25 + v24, 'fFtN');
        v33 = PoolWithTag;
        memmove(PoolWithTag, v16, 4LL * v16[6] + 28);
        LODWORD(v29) = 56;
        LODWORD(v32) = NtfsRepairCopiesInternal(
                         a1,
                         a2,
                         v34,
                         v21,
                         v13,
                         (__int64)PoolWithTag,
                         (_IRP *)((char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL)),
                         v23,
                         v29,
                         *(_QWORD *)(a2 + 24),
                         &Event);
        ExFreePoolWithTag(PoolWithTag, 0);
        v27 = v32;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v32
          && (_DWORD)v32 != 294
          && (unsigned int)(v32 - 298) > 1
          && (unsigned int)v32 < 0xFFFFFFED
          && (_DWORD)v32 != -1073741802
          && (unsigned int)(v32 + 2147483643) > 1
          && (_DWORD)v32 != -1073741807
          && (_DWORD)v32 != 259
          && (_DWORD)v32 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v32, 0x12904Eu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, a2 != 0, v27 >= 0);
        v28 = v32;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v32
          && (_DWORD)v32 != 294
          && (unsigned int)(v32 - 298) > 1
          && (unsigned int)v32 < 0xFFFFFFED
          && (_DWORD)v32 != -1073741802
          && (unsigned int)(v32 + 2147483643) > 1
          && (_DWORD)v32 != -1073741807
          && (_DWORD)v32 != 259
          && (_DWORD)v32 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v32, 0x129050u);
        }
        return v28;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36841, v33);
      }
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x128FF0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216497;
        goto LABEL_6;
      }
    }
    return v7;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128F88u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1216393;
LABEL_125:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
  }
  return 3221225485LL;
}
