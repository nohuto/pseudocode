/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00D7B00
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00DA4A0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004A478 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 *     NtfsReCheckShareAccess @ 0x1C01551F0 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  int v6; // r12d
  unsigned __int32 v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned int v11; // esi
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned __int16 v14; // r9
  unsigned int v15; // r8d
  __int64 v17; // rsi
  unsigned __int16 v18; // cx
  int v19; // esi
  int v20; // eax
  __int16 v21; // cx
  int v22; // ecx
  char v23; // dl
  bool v24; // si
  __int64 v25; // r12
  __int64 v26; // rbx
  __int64 *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // [rsp+60h] [rbp-98h]
  unsigned int v32; // [rsp+84h] [rbp-74h]
  __int64 v33; // [rsp+90h] [rbp-68h]
  unsigned int v35; // [rsp+110h] [rbp+18h]
  char v36; // [rsp+110h] [rbp+18h]
  __int64 v37; // [rsp+118h] [rbp+20h]

  v37 = a4;
  v6 = a3;
  v8 = 0;
  v32 = 0;
  v9 = *(_QWORD *)(a3 + 176);
  v10 = *(_QWORD *)(a3 + 104);
  v11 = *(_DWORD *)(a3 + 156);
  v35 = v11;
  if ( (*(_BYTE *)(v9 + 26) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 280) + 16LL)) )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        v12 = *(_QWORD *)(v10 + 184);
        v13 = *(_QWORD *)(v12 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
          v14 = 0;
        v31 = *(unsigned __int16 *)(v10 + 256) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v31,
          &create_c16844,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7936) >> 1,
          *(_QWORD *)(v12 + 7944),
          v14 >> 1,
          v13 + 32,
          *(_QWORD *)(v10 + 176),
          *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
          v10,
          *(_DWORD *)(v10 + 248),
          v31,
          *(_QWORD *)(v10 + 264),
          *(unsigned __int16 *)(v9 + 26),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL));
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v15 = 672223;
      goto LABEL_13;
    }
    a4 = v37;
  }
  if ( *(_WORD *)(v10 + 256) == 20 )
  {
    v17 = *(_QWORD *)(v10 + 264);
    if ( *(_QWORD *)v17 == 0x73006600450024LL
      && *(_QWORD *)(v17 + 8) == 0x6B006300610042LL
      && *(_DWORD *)(v17 + 16) == 7340149 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 248LL) + 6LL);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        McTemplateU0ppwwpipdw_EtwWriteTransfer(v18 >> 1, &create_c16871, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA41F7u);
      return 3221225506LL;
    }
    v11 = v35;
  }
  if ( !*(_DWORD *)(v10 + 200) )
  {
    v22 = 2;
LABEL_59:
    *a6 = v22;
    if ( (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
    {
      v23 = 1;
      v36 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v10 + 184) + 4LL) & 0x2000000) != 0 )
      {
        v8 = -1073741535;
        if ( !NtfsStatusDebugFlags )
          return v8;
        v15 = 672369;
LABEL_13:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v15);
        return v8;
      }
    }
    else
    {
      v23 = 0;
      v36 = 0;
    }
    if ( a5 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 2) == 0 && !v23 )
      return v8;
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 204));
    v24 = 0;
    v25 = *(_QWORD *)(v10 + 512);
    if ( v25 )
    {
      v33 = *(_QWORD *)(v25 + 64);
      v26 = 0LL;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v33 + 136), 1u);
      v27 = *(__int64 **)(v25 + 112);
      if ( v27 )
      {
        v28 = *v27;
        if ( *(_QWORD *)(v28 + 32) )
          v26 = v28;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
      if ( v26 )
        v24 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v26 + 16), MmFlushForWrite) == 0;
    }
    if ( !v24 )
    {
      v29 = *(_QWORD *)(v10 + 280);
      if ( !*(_QWORD *)(v29 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v29 + 16), MmFlushForWrite) )
      {
        v8 = v32;
LABEL_87:
        NtfsDecrementScbCloseCount((_WORD *)v10);
        return v8;
      }
    }
    if ( v36 )
    {
      v8 = -1073741535;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_87;
      v30 = 672415;
    }
    else
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpipdwd_EtwWriteTransfer(
          *(unsigned __int16 *)(v10 + 256) >> 1,
          &create_c17059,
          KeGetCurrentThread());
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_87;
      v30 = 672436;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v8, v30);
    goto LABEL_87;
  }
  if ( (Context[105] & 0x80008) == 0 )
  {
    v19 = (v11 >> 6) & 1;
    v8 = NtfsCheckShareAccess(
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL),
           *(unsigned __int16 *)(v9 + 26),
           *(_QWORD *)(v9 + 48),
           v19,
           v10,
           a4,
           0);
    v32 = v8;
    if ( (v8 & 0x80000000) != 0 )
    {
      v8 = NtfsReCheckShareAccess(
             v6,
             *(unsigned __int8 *)(v9 + 19),
             *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
             *(unsigned __int16 *)(v9 + 26),
             *(_QWORD *)(v9 + 48),
             v19,
             v10,
             v37,
             0);
      v32 = v8;
    }
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    v8 = v32;
    if ( !NtfsStatusDebugFlags
      || v32 >= 0xFFFFFFED
      || v32 == -1073741802
      || v32 + 2147483643 <= 1
      || v32 == -1073741807
      || v32 == -1073741608 )
    {
      return v8;
    }
    v15 = 672308;
    goto LABEL_13;
  }
  v20 = *(_DWORD *)(v10 + 248);
  if ( v20 != 128 || (v21 = *(_WORD *)v10, *(_WORD *)v10 != 1797) )
  {
    if ( v20 != 160 )
      goto LABEL_57;
    if ( *(_WORD *)(v10 + 256) != 8 )
      goto LABEL_57;
    if ( **(_QWORD **)(v10 + 264) != 0x30003300490024LL )
      goto LABEL_57;
    v21 = *(_WORD *)v10;
    if ( *(_WORD *)v10 != 1796 && *(_WORD *)v10 != 1795 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v9 + 16) & 0x100000) != 0 )
  {
    if ( v21 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xA4243u);
      NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 672323LL);
    }
    if ( *(_DWORD *)(v10 + 200) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA4248u);
      NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 672328LL);
    }
  }
  v8 = FsRtlCheckOplock((POPLOCK)(v10 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  v32 = v8;
  if ( v8 != 259 )
  {
LABEL_57:
    v22 = 1;
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA4259u);
  return 871LL;
}
