/*
 * XREFs of TxfFsctlStartRm @ 0x1C0272770
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwp_EtwWriteTransfer @ 0x1C0061078 (McTemplateU0ppwwp_EtwWriteTransfer.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(__int64 a1, LARGE_INTEGER a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691258;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4 + 40);
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691267;
LABEL_49:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691276;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  v9 = *(unsigned int *)(a4 + 32);
  if ( !(_DWORD)v9 || (v10 = *(unsigned __int16 *)(a4 + 36), !(_WORD)v10) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691286;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (int)v9 + v10 < (unsigned int)v9 )
    return 3221225621LL;
  if ( v9 < v7 + 48 || a3 < (int)v9 + v10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691321;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (v9 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691332;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  v11 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFFC180) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691342;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4 + 38) - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691355;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x18) == 0x18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691368;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x41) == 0x41 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691380;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)a4 & 0x3000) == 0x3000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691392;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(a2.QuadPart + 96);
  v13 = *(_QWORD *)(a2.QuadPart + 312);
  if ( v13 == *(_QWORD *)(v12 + 6312) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwp_EtwWriteTransfer(
        *(unsigned __int16 *)(v12 + 7936) >> 1,
        *(_QWORD *)(v12 + 248) + 32LL,
        KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x291155u);
    return 3221225506LL;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
    started = TxfStartRm(a1, a2, a4, 0LL);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2.QuadPart + 312) + 24LL) + 912LL));
    return started;
  }
}
