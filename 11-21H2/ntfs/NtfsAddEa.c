/*
 * XREFs of NtfsAddEa @ 0x1C01465B4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsBuildEaList @ 0x1C010F4FC (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 */

void __fastcall NtfsAddEa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _FILE_FULL_EA_INFORMATION *a4,
        ULONG EaLength,
        __int64 a6)
{
  __int64 v10; // rcx
  NTSTATUS v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-38h]
  ULONG v13; // [rsp+44h] [rbp-34h] BYREF
  int v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h] BYREF
  __int16 v16; // [rsp+54h] [rbp-24h]
  __int16 v17; // [rsp+56h] [rbp-22h]
  __int64 v18; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v17 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v18 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v11 = IoCheckEaBufferValidity(a4, EaLength, &v13);
    if ( v11 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v13;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0xA4313u);
      }
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 672531LL);
    }
    LOBYTE(v10) = NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) == 0;
    v12 = NtfsBuildEaList(v10, a2, (__int64)&v15, (__int64)a4, v10, (_QWORD *)(a6 + 8), &v14);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0xA4324u);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 672548LL);
    }
    if ( (v14 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0xA432Fu);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 672559LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
