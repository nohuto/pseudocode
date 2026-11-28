/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C022D4B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x1C0051B7C (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  int v6; // r12d
  KPROCESSOR_MODE v7; // r8
  __int64 v8; // r9
  __int16 v9; // r15
  unsigned __int16 *v10; // r11
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  unsigned int v13; // edi
  unsigned int v14; // r8d
  __int64 v15; // r15
  int v16; // eax
  unsigned int v18; // r12d
  _DWORD *v19; // rax
  __int128 *v20; // rcx
  __int64 v21; // r9
  char v22[4]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int DaxExtentsInternal; // [rsp+84h] [rbp-94h]
  __int64 v24; // [rsp+88h] [rbp-90h] BYREF
  __int64 v25; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v26[4]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v27[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-40h]

  v26[1] = a1;
  v26[2] = a2;
  v24 = 0LL;
  v25 = 0LL;
  v26[0] = 0LL;
  v22[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v24, v27, (__int64)&v25, (__int64)v26, 0);
  v7 = NtfsEffectiveMode(a2);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v26[0] )
        v9 = *(_WORD *)(v26[0] + 104LL);
      else
        LOBYTE(v9) = 0;
      v10 = (unsigned __int16 *)(v26[0] + 16LL);
      if ( !v26[0] )
        v10 = 0LL;
      v11 = *(_QWORD *)(v24 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v27[1] = v11 + 32;
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v10 >> 1,
        &fsctrl_c44233,
        (__int64)KeGetCurrentThread(),
        v6,
        v24,
        *(_WORD *)(v24 + 7936) >> 1,
        *(_QWORD *)(v24 + 7944),
        v12 >> 1,
        v11 + 32,
        *(_QWORD *)(v25 + 176),
        *(_QWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
        *v10 >> 1,
        *((_QWORD *)v10 + 1),
        v9,
        v7);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12ACDAu);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223899;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  v15 = v25;
  if ( (*(_DWORD *)(v25 + 192) & 0x20000) == 0 )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12ACF1u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223922;
    goto LABEL_59;
  }
  v16 = *(_DWORD *)(v25 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    v13 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AD03u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223940;
    goto LABEL_59;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v13 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AD09u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223946;
    goto LABEL_59;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    DaxExtentsInternal = -1073741202;
  }
  else
  {
    if ( (v16 & 0x1000000) == 0 )
    {
      v18 = *(_DWORD *)(v5 + 8);
      if ( *(_DWORD *)(v5 + 16) >= 0x18u && v18 >= 4 )
      {
        v19 = NtfsMapUserBuffer(a2, 16);
        v22[0] = 1;
        v20 = *(__int128 **)(v5 + 32);
        v28 = *v20;
        v29 = *((_QWORD *)v20 + 2);
        v22[0] = 0;
        DaxExtentsInternal = NtfsQueryDaxExtentsInternal(
                               a1,
                               *(_FILE_OBJECT **)(v5 + 48),
                               v15,
                               (__int64 *)&v28,
                               v18,
                               v19,
                               (__int64 *)(a2 + 56),
                               v22);
        v13 = DaxExtentsInternal;
        if ( NtfsStatusDebugFlags
          && DaxExtentsInternal
          && DaxExtentsInternal != 294
          && DaxExtentsInternal - 298 > 1
          && DaxExtentsInternal < 0xFFFFFFED
          && DaxExtentsInternal != -1073741802
          && DaxExtentsInternal + 2147483643 > 1
          && DaxExtentsInternal != -1073741807
          && DaxExtentsInternal != 259
          && DaxExtentsInternal != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12AD5Cu);
        }
        LOBYTE(v21) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v13, v21, (v13 & 0x80000000) == 0);
        return v13;
      }
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AD28u);
      LOBYTE(v8) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1223977;
      goto LABEL_59;
    }
    DaxExtentsInternal = -1073741816;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12AD0Fu);
  LOBYTE(v8) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, DaxExtentsInternal, v8, (DaxExtentsInternal & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, DaxExtentsInternal, 0x12AD10u);
  return DaxExtentsInternal;
}
