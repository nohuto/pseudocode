/*
 * XREFs of TxfFsctlStartRm @ 0x1C0280080
 * Callers:
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwp_EtwWriteTransfer @ 0x1C0064400 (McTemplateU0ppwwp_EtwWriteTransfer.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(__int64 a1, LARGE_INTEGER a2, unsigned int a3, CLFS_LSN a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  __int64 result; // rax
  int v15; // ecx
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int16 v18; // cx
  unsigned int started; // ebx

  if ( !a4.ullOffset || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691258;
      goto LABEL_53;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4.ullOffset + 40);
  v8 = v7 + 48;
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691267;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691276;
      goto LABEL_53;
    }
    return 3221225485LL;
  }
  v10 = *(unsigned int *)(a4.ullOffset + 32);
  if ( !(_DWORD)v10 || (v11 = *(unsigned __int16 *)(a4.ullOffset + 36), !(_WORD)v11) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691286;
      goto LABEL_53;
    }
    return 3221225485LL;
  }
  v12 = v10 + v11;
  v13 = -1;
  if ( (int)v10 + v11 >= (unsigned int)v10 )
    v13 = v10 + v11;
  result = v12 < (unsigned int)v10 ? 0xC0000095 : 0;
  if ( v12 >= (unsigned int)v10 )
  {
    if ( v10 < v8 || a3 < v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691321;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    if ( (v10 & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691332;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    v15 = *(_DWORD *)a4.ullOffset;
    if ( (*(_DWORD *)a4.ullOffset & 0xFFFFC180) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691342;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4.ullOffset + 38) - 1) > 1u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691355;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x18) == 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691368;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x41) == 0x41 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691380;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)a4.ullOffset & 0x3000) == 0x3000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691392;
        goto LABEL_53;
      }
      return 3221225485LL;
    }
    v16 = *(_QWORD *)(a2.QuadPart + 96);
    v17 = *(_QWORD *)(a2.QuadPart + 312);
    if ( v17 == *(_QWORD *)(v16 + 6328) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v18 = *(_WORD *)(*(_QWORD *)(v16 + 248) + 6LL);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        McTemplateU0ppwwp_EtwWriteTransfer(v18 >> 1, *(unsigned __int16 *)(v16 + 7952) >> 1, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x291155u);
      return 3221225506LL;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 912LL), 1u);
      started = TxfStartRm(a1, a2, a4, 0LL);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2.QuadPart + 312) + 24LL) + 912LL));
      return started;
    }
  }
  return result;
}
