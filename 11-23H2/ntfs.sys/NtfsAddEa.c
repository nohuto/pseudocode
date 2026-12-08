/*
 * XREFs of NtfsAddEa
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsBuildEaList
 *     NtfsEffectiveMode
 *     NtfsRaiseStatusInternal
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddEa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _FILE_FULL_EA_INFORMATION *a4,
        ULONG EaLength,
        IO_STATUS_BLOCK *a6)
{
  char v10; // r9
  __int64 v11; // rcx
  NTSTATUS v12; // [rsp+40h] [rbp-38h]
  signed int v13; // [rsp+40h] [rbp-38h]
  ULONG v14; // [rsp+44h] [rbp-34h] BYREF
  int v15; // [rsp+48h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-28h] BYREF
  __int16 v17; // [rsp+54h] [rbp-24h]
  __int16 v18; // [rsp+56h] [rbp-22h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v18 = 0;
  v14 = 0;
  v10 = 0;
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
      a6->Information = v14;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != STATUS_MORE_PROCESSING_REQUIRED
        && v12 != STATUS_END_OF_FILE
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xA4275u);
      }
      NtfsRaiseStatusInternal(a1, v12, 0LL, 0LL, 672373LL);
    }
    LOBYTE(v11) = NtfsEffectiveMode(*(PIRP *)(a1 + 104)) == 0;
    v13 = NtfsBuildEaList(v11, a2, (__int64)&v16, (__int64)a4, v11, &a6->Information, &v15);
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0xA4286u);
      }
      NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 672390LL);
    }
    v10 = v15;
    if ( (v15 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000047C, 0xA4291u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000047C, 0LL, 0LL, 672401LL);
    }
  }
  NtfsReplaceFileEas((_LIST_ENTRY *)a1, a3, &v16, v10);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
