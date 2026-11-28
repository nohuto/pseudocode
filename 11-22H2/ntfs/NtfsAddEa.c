/*
 * XREFs of NtfsAddEa @ 0x1C01179E4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C01496E4 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  __int64 v10; // r9
  int v11; // ecx
  NTSTATUS v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-38h]
  ULONG v14; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-28h] BYREF
  __int16 v17; // [rsp+54h] [rbp-24h]
  __int16 v18; // [rsp+56h] [rbp-22h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v18 = 0;
  v14 = 0;
  v10 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v12 = IoCheckEaBufferValidity(a4, EaLength, &v14);
    if ( v12 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v14;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0xA4275u);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 672373LL);
    }
    LOBYTE(v11) = NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) == 0;
    v13 = NtfsBuildEaList(v11, a2, (unsigned int)&v16, (_DWORD)a4, v11, a6 + 8, (__int64)&v15);
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0xA4286u);
      }
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 672390LL);
    }
    v10 = v15;
    if ( (v15 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0xA4291u);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 672401LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v16, v10);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
