/*
 * XREFs of NtfsDefragFile @ 0x1C021B1BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C55C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, PIRP Irp)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r14
  unsigned int v7; // esi
  unsigned int v8; // r8d
  BOOLEAN v9; // al
  __int64 v10; // r9
  unsigned int v11; // ecx
  int *v12; // rcx
  __int64 v13; // r10
  __int64 *v14; // rsi
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned int v17; // r8d
  int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  BOOL Object; // [rsp+20h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v32[2]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v33; // [rsp+88h] [rbp-40h]
  NTSTATUS v34; // [rsp+D0h] [rbp+8h]
  unsigned int v35; // [rsp+D0h] [rbp+8h]
  PVOID v36; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+20h] BYREF

  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v31[0] = 0LL;
  v30 = 0LL;
  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = *((_QWORD *)Irp + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v37, &v38, (__int64)v31, (__int64)&v30, 1);
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v38 + 96) + 248LL);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
        v28 = 0;
      v31[1] = v27 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v28 >> 1, &deviosup_c21335, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xC5364u);
    LOBYTE(v5) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807781;
    goto LABEL_86;
  }
  v6 = v37;
  if ( (*(_DWORD *)(v37 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0xC536Eu);
    LOBYTE(v5) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807791;
    goto LABEL_86;
  }
  v9 = IoIs32bitProcess(Irp);
  v11 = *(_DWORD *)(v4 + 16);
  if ( !v9 )
  {
    if ( v11 >= 0x20 )
    {
      v14 = (__int64 *)*((_QWORD *)Irp + 3);
      v13 = *v14;
      goto LABEL_21;
    }
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC5392u);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807827;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v11 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC537Eu);
    LOBYTE(v10) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807807;
    goto LABEL_86;
  }
  v12 = (int *)*((_QWORD *)Irp + 3);
  DWORD2(v33) = v12[6];
  v13 = *v12;
  v32[0] = v13;
  *(_QWORD *)&v33 = *((_QWORD *)v12 + 2);
  v32[1] = *((_QWORD *)v12 + 1);
  v14 = v32;
LABEL_21:
  v34 = ObReferenceObjectByHandle((HANDLE)v13, 0, (POBJECT_TYPE)IoFileObjectType, *((_BYTE *)Irp + 64), &v36, 0LL);
  if ( v34 >= 0 )
  {
    if ( *((_QWORD *)v36 + 2) != *(_QWORD *)(v6 + 248) )
    {
      ObfDereferenceObject(v36);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53BBu);
      LOBYTE(v16) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 807868;
      goto LABEL_74;
    }
    v18 = NtfsDecodeFileObject(a1, (__int64)v36, (__int64)&v37, &v38, (__int64)v31, (__int64)&v30, 0);
    if ( ((v18 - 2) & 0xFFFFFFFA) != 0
      || v18 == 7
      || (*(_DWORD *)(v38 + 4) & 4) != 0
      || (v19 = *(_DWORD *)(v38 + 8), v19 - 1 <= 2)
      || v19 - 6 <= 2
      || v19 < 4
      && *(_DWORD *)(v31[0] + 248LL) == 128
      && v14[1] < (__int64)(*(unsigned int *)(v37 + 480) + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v37 + 360))) >> *(_BYTE *)(v37 + 488) )
    {
      ObfDereferenceObject(v36);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53D5u);
      LOBYTE(v25) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v25, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 807895;
    }
    else
    {
      if ( (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(v36);
        v7 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xC53E1u);
        LOBYTE(v20) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return v7;
        v8 = 807906;
        goto LABEL_86;
      }
      v21 = v14[1];
      if ( v21 >= 0 )
      {
        v22 = *((unsigned int *)v14 + 6);
        if ( v22 + v21 >= v22 && *(_QWORD *)(v37 + 4816) >= v22 + v21 )
        {
          v23 = v14[2];
          if ( v23 >= 0 && v23 < *(_QWORD *)(v37 + 296) )
          {
            v35 = NtfsDefragFileInternal(a1, (__int64)v14);
            ObfDereferenceObject(v36);
            v7 = v35;
            if ( NtfsStatusDebugFlags
              && v35
              && v35 != 294
              && v35 - 298 > 1
              && v35 < 0xFFFFFFED
              && v35 != -1073741802
              && v35 + 2147483643 > 1
              && v35 != -1073741807
              && v35 != 259
              && v35 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v35, 0xC5404u);
            }
            Object = (v35 & 0x80000000) == 0;
            goto LABEL_30;
          }
        }
      }
      ObfDereferenceObject(v36);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC53F0u);
      LOBYTE(v24) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v24, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 807921;
    }
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return 3221225485LL;
  }
  v7 = v34;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v34 < 0xFFFFFFED
    && v34 != -1073741802
    && (unsigned int)(v34 + 2147483643) > 1
    && v34 != -1073741807
    && v34 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v34, 0xC53AFu);
  }
  Object = 0;
LABEL_30:
  LOBYTE(v15) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, Irp, v7, v15, Object);
  return v7;
}
