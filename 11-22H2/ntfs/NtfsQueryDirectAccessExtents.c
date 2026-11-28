/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C0236488
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x1C00545EC (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02226CC (NtfsQueryDaxExtentsInternal.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, __int64 *a2)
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
  signed int v17; // eax
  unsigned int v19; // r12d
  _DWORD *v20; // rax
  __int128 *v21; // rcx
  __int64 v22; // r9
  char v23[4]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int DaxExtentsInternal; // [rsp+84h] [rbp-94h]
  __int64 v25; // [rsp+88h] [rbp-90h] BYREF
  __int64 v26; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v27[4]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v28[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-40h]

  v27[1] = a1;
  v27[2] = a2;
  v25 = 0LL;
  v26 = 0LL;
  v27[0] = 0LL;
  v23[0] = 0;
  v29 = 0LL;
  v30 = 0LL;
  a2[7] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  v5 = a2[23];
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v25, v28, (__int64)&v26, (__int64)v27, 0);
  v7 = NtfsEffectiveMode((__int64)a2);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v27[0] )
        v9 = *(_WORD *)(v27[0] + 104LL);
      else
        LOBYTE(v9) = 0;
      v10 = (unsigned __int16 *)(v27[0] + 16LL);
      if ( !v27[0] )
        v10 = 0LL;
      v11 = *(_QWORD *)(v25 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v28[1] = v11 + 32;
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v10 >> 1,
        &fsctrl_c44156,
        (__int64)KeGetCurrentThread(),
        v6,
        v25,
        *(_WORD *)(v25 + 7952) >> 1,
        *(_QWORD *)(v25 + 7960),
        v12 >> 1,
        v11 + 32,
        *(_QWORD *)(v26 + 176),
        *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
        *v10 >> 1,
        *((_QWORD *)v10 + 1),
        v9,
        v7);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AC8Du);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223822;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  v15 = v26;
  if ( (*(_DWORD *)(v26 + 192) & 0x20000) == 0 )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12ACA4u);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223845;
    goto LABEL_59;
  }
  v16 = *(_DWORD *)(v26 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    v13 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12ACB6u);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223863;
    goto LABEL_59;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v13 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12ACBCu);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223869;
    goto LABEL_59;
  }
  if ( (v16 & 0x10000) != 0 )
    v17 = -1073741202;
  else
    v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  DaxExtentsInternal = v17;
  if ( v17 >= 0 )
  {
    v19 = *(_DWORD *)(v5 + 8);
    if ( *(_DWORD *)(v5 + 16) >= 0x18u && v19 >= 8 )
    {
      v20 = NtfsMapUserBuffer((__int64)a2, 16);
      v23[0] = 1;
      v21 = *(__int128 **)(v5 + 32);
      v29 = *v21;
      v30 = *((_QWORD *)v21 + 2);
      v23[0] = 0;
      DaxExtentsInternal = NtfsQueryDaxExtentsInternal(
                             a1,
                             *(_FILE_OBJECT **)(v5 + 48),
                             v15,
                             (__int64 *)&v29,
                             v19,
                             v20,
                             a2 + 7,
                             v23);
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
        NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12AD0Fu);
      }
      LOBYTE(v22) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v13, v22, (v13 & 0x80000000) == 0);
      return v13;
    }
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12ACDBu);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223900;
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 0x12ACC2u);
  LOBYTE(v8) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, DaxExtentsInternal, v8, (DaxExtentsInternal & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, DaxExtentsInternal, 0x12ACC3u);
  return DaxExtentsInternal;
}
