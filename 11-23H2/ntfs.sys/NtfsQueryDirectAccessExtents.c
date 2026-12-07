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
  KPROCESSOR_MODE v7; // al
  __int64 v8; // r8
  __int16 v9; // r15
  unsigned __int16 *v10; // r11
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  unsigned int v13; // edi
  unsigned int v14; // r8d
  __int64 v15; // r15
  int v16; // eax
  signed int v17; // eax
  unsigned int Length; // r12d
  _DWORD *v20; // rax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v22; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v23; // [rsp+84h] [rbp-94h]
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
  v22 = 0;
  v28 = 0LL;
  v29 = 0LL;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v24,
         v27,
         (__int64)&v25,
         (__int64)v26,
         0);
  v7 = NtfsEffectiveMode((__int64)a2);
  v8 = (unsigned int)v7;
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v26[0] )
      {
        v9 = *(_WORD *)(v26[0] + 104LL);
      }
      else
      {
        LOBYTE(v9) = 0;
      }
      v10 = (unsigned __int16 *)(v26[0] + 16LL);
      if ( !v26[0] )
      {
        v10 = 0LL;
      }
      v11 = *(_QWORD *)(v24 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
      {
        v12 = 0;
      }
      v27[1] = v11 + 32;
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v10 >> 1,
        &fsctrl_c44156,
        (__int64)KeGetCurrentThread(),
        v6,
        v24,
        *(_WORD *)(v24 + 7952) >> 1,
        *(_QWORD *)(v24 + 7960),
        v12 >> 1,
        v11 + 32,
        *(_QWORD *)(v25 + 176),
        *(_QWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
        *v10 >> 1,
        *((_QWORD *)v10 + 1),
        v9,
        v8);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12AC8Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223822;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  v15 = v25;
  if ( (*(_DWORD *)(v25 + 192) & 0x20000) == 0 )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12ACA4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223845;
    goto LABEL_59;
  }
  v16 = *(_DWORD *)(v25 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    v13 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12ACB6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223863;
    goto LABEL_59;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v13 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x12ACBCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223869;
    goto LABEL_59;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v17 = -1073741202;
  }
  else
  {
    v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v23 = v17;
  if ( v17 >= 0 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 && Length >= 8 )
    {
      v20 = NtfsMapUserBuffer((__int64)a2, 16, v8);
      v22 = 1;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v28 = *(_OWORD *)&Parameters->NamedPipeType;
      v29 = *(_QWORD *)&Parameters->InboundQuota;
      v22 = 0;
      v23 = NtfsQueryDaxExtentsInternal(
              a1,
              CurrentStackLocation->FileObject,
              v15,
              (__int64 *)&v28,
              Length,
              v20,
              (__int64 *)&a2->IoStatus.Information,
              &v22);
      v13 = v23;
      if ( NtfsStatusDebugFlags
        && v23
        && v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 + 2147483643 > 1
        && v23 != -1073741807
        && v23 != 259
        && v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x12AD0Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0LL, (v13 & 0x80000000) == 0);
      return v13;
    }
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12ACDBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223900;
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x12ACC2u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v23, 0x12ACC3u);
  }
  return v23;
}
