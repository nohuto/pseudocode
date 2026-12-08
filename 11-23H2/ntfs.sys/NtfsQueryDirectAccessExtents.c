/*
 * XREFs of NtfsQueryDirectAccessExtents
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQueryDaxExtentsInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v6; // r12d
  KPROCESSOR_MODE v7; // r8
  __int16 v8; // r15
  unsigned __int16 *v9; // r11
  __int64 v10; // rax
  unsigned __int16 v11; // dx
  unsigned int v12; // edi
  unsigned int v13; // r8d
  __int64 v14; // r15
  int v15; // eax
  signed int v16; // eax
  unsigned int Length; // r12d
  _DWORD *v19; // rax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v21; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+84h] [rbp-94h]
  __int64 v23; // [rsp+88h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v25[4]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v26[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-40h]

  v25[1] = a1;
  v25[2] = a2;
  v23 = 0LL;
  v24 = 0LL;
  v25[0] = 0LL;
  v21 = 0;
  v27 = 0LL;
  v28 = 0LL;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v23,
         v26,
         (__int64)&v24,
         (__int64)v25,
         0);
  v7 = NtfsEffectiveMode((__int64)a2);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v25[0] )
      {
        v8 = *(_WORD *)(v25[0] + 104LL);
      }
      else
      {
        LOBYTE(v8) = 0;
      }
      v9 = (unsigned __int16 *)(v25[0] + 16LL);
      if ( !v25[0] )
      {
        v9 = 0LL;
      }
      v10 = *(_QWORD *)(v23 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      v26[1] = v10 + 32;
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v9 >> 1,
        &fsctrl_c44156,
        (__int64)KeGetCurrentThread(),
        v6,
        v23,
        *(_WORD *)(v23 + 7952) >> 1,
        *(_QWORD *)(v23 + 7960),
        v11 >> 1,
        v10 + 32,
        *(_QWORD *)(v24 + 176),
        *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL),
        *v9 >> 1,
        *((_QWORD *)v9 + 1),
        v8,
        v7);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12AC8Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1223822;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v14 = v24;
  if ( (*(_DWORD *)(v24 + 192) & 0x20000) == 0 )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12ACA4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1223845;
    goto LABEL_59;
  }
  v15 = *(_DWORD *)(v24 + 496);
  if ( (v15 & 0x4000000) != 0 )
  {
    v12 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12ACB6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1223863;
    goto LABEL_59;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v12 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x12ACBCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1223869;
    goto LABEL_59;
  }
  if ( (v15 & 0x10000) != 0 )
  {
    v16 = -1073741202;
  }
  else
  {
    v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v22 = v16;
  if ( v16 >= 0 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 && Length >= 8 )
    {
      v19 = NtfsMapUserBuffer((__int64)a2, 16);
      v21 = 1;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v27 = *(_OWORD *)&Parameters->NamedPipeType;
      v28 = *(_QWORD *)&Parameters->InboundQuota;
      v21 = 0;
      v22 = NtfsQueryDaxExtentsInternal(
              a1,
              CurrentStackLocation->FileObject,
              v14,
              (__int64 *)&v27,
              Length,
              v19,
              (__int64 *)&a2->IoStatus.Information,
              &v21);
      v12 = v22;
      if ( NtfsStatusDebugFlags
        && v22
        && v22 != 294
        && v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 + 2147483643 > 1
        && v22 != -1073741807
        && v22 != 259
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x12AD0Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
      return v12;
    }
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12ACDBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1223900;
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x12ACC2u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, (v22 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x12ACC3u);
  }
  return v22;
}
