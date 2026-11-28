/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C01063A0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C0108F30 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004D248 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D398 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1C00E1BD0 (NtfsCheckShareAccess.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsReCheckShareAccess @ 0x1C01675F0 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // r15
  int v7; // r13d
  int v9; // edi
  __int64 v10; // rsi
  unsigned __int16 *v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned __int16 v15; // r9
  __int64 v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int16 v20; // r9
  int v21; // r12d
  int v22; // eax
  unsigned __int16 v23; // cx
  int v24; // ecx
  char v25; // dl
  bool v26; // r15
  __int64 v27; // r13
  __int64 v28; // rdi
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  signed __int32 v32; // eax
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  struct _WORK_QUEUE_ITEM *v35; // rbx
  unsigned int v36; // [rsp+58h] [rbp-B0h]
  unsigned int v37; // [rsp+60h] [rbp-A8h]
  unsigned int v38; // [rsp+84h] [rbp-84h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  char v41; // [rsp+120h] [rbp+18h]

  v6 = a4;
  v7 = a3;
  v9 = 0;
  v38 = 0;
  v10 = *(_QWORD *)(a3 + 176);
  v11 = *(unsigned __int16 **)(a3 + 104);
  v12 = *(_DWORD *)(a3 + 156);
  if ( (*(_BYTE *)(v10 + 26) & 2) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v11 + 35) + 16LL)) )
  {
    if ( (!Context || (Context[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
    {
      v13 = *((_QWORD *)v11 + 23);
      v14 = *(_QWORD *)(v13 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
        v15 = 0;
      v37 = v11[128] >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v37,
        &create_c16686,
        KeGetCurrentThread(),
        v13,
        *(unsigned __int16 *)(v13 + 7952) >> 1,
        *(_QWORD *)(v13 + 7960),
        v15 >> 1,
        v14 + 32,
        *((_QWORD *)v11 + 22),
        *(_QWORD *)(*((_QWORD *)v11 + 22) + 8LL),
        v11,
        *((_DWORD *)v11 + 62),
        v37,
        *((_QWORD *)v11 + 33),
        *(unsigned __int16 *)(v10 + 26),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4141u);
    return 3221225539LL;
  }
  if ( v11[128] == 20 )
  {
    v17 = *((_QWORD *)v11 + 33);
    if ( *(_QWORD *)v17 == 0x73006600450024LL
      && *(_QWORD *)(v17 + 8) == 0x6B006300610042LL
      && *(_DWORD *)(v17 + 16) == 7340149 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v18 = *((_QWORD *)v11 + 23);
        v19 = *(_QWORD *)(v18 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
          v20 = 0;
        v36 = *((_DWORD *)v11 + 62);
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          v36,
          &create_c16713,
          KeGetCurrentThread(),
          v18,
          *(unsigned __int16 *)(v18 + 7952) >> 1,
          *(_QWORD *)(v18 + 7960),
          v20 >> 1,
          v19 + 32,
          *((_QWORD *)v11 + 22),
          *(_QWORD *)(*((_QWORD *)v11 + 22) + 8LL),
          v11,
          v36,
          10,
          v17);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4159u);
      return 3221225506LL;
    }
    v6 = a4;
  }
  if ( *((_DWORD *)v11 + 50) )
  {
    if ( (Context[107] & 0x80008) == 0 )
    {
      v21 = (v12 >> 6) & 1;
      v9 = NtfsCheckShareAccess(
             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL),
             *(unsigned __int16 *)(v10 + 26),
             *(_QWORD *)(v10 + 48),
             v21,
             (__int64)v11,
             v6,
             0);
      v38 = v9;
      if ( v9 < 0 )
      {
        v9 = NtfsReCheckShareAccess(
               v7,
               *(unsigned __int8 *)(v10 + 19),
               *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL),
               *(unsigned __int16 *)(v10 + 26),
               *(_QWORD *)(v10 + 48),
               v21,
               (__int64)v11,
               v6,
               0);
        v38 = v9;
      }
    }
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v38 < 0xFFFFFFED
        && v38 != -1073741802
        && v38 + 2147483643 > 1
        && v38 != -1073741807
        && v38 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v38, 0xA4196u);
      }
      return v38;
    }
    v22 = *((_DWORD *)v11 + 62);
    if ( v22 == 128 && (v23 = *v11, *v11 == 1797)
      || v22 == 160
      && v11[128] == 8
      && **((_QWORD **)v11 + 33) == 0x30003300490024LL
      && ((v23 = *v11, *v11 == 1796) || *v11 == 1795) )
    {
      if ( (*(_DWORD *)(v10 + 16) & 0x100000) != 0 )
      {
        if ( v23 != 1797 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xA41A5u);
          NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 672165LL);
        }
        if ( *((_DWORD *)v11 + 50) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA41AAu);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 672170LL);
        }
      }
      v9 = FsRtlCheckOplock((POPLOCK)v11 + 11, a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      v38 = v9;
      if ( v9 == 259 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA41BBu);
        return 871LL;
      }
    }
    v24 = 1;
  }
  else
  {
    v24 = 2;
  }
  *a6 = v24;
  if ( (*(_DWORD *)(v10 + 16) & 0x1000) != 0 )
  {
    v25 = 1;
    v41 = 1;
    if ( (*(_DWORD *)(*((_QWORD *)v11 + 23) + 4LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA41D3u);
      return 3221225761LL;
    }
  }
  else
  {
    v25 = 0;
    v41 = 0;
  }
  if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 2) != 0 || v25) )
  {
    _InterlockedIncrement((volatile signed __int32 *)v11 + 51);
    v26 = 0;
    v27 = *((_QWORD *)v11 + 64);
    if ( v27 )
    {
      v39 = *(_QWORD *)(v27 + 64);
      v28 = 0LL;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v39 + 136), 1u);
      v29 = *(__int64 **)(v27 + 112);
      if ( v29 )
      {
        v30 = *v29;
        if ( *(_QWORD *)(v30 + 32) )
          v28 = v30;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
      if ( v28 )
        v26 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v28 + 16), MmFlushForWrite) == 0;
    }
    if ( v26
      || (v31 = *((_QWORD *)v11 + 35), *(_QWORD *)(v31 + 32))
      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v31 + 16), MmFlushForWrite) )
    {
      if ( v41 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA4201u);
        v38 = -1073741535;
      }
      else
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
        {
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(v11[128] >> 1, &create_c16901);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4216u);
        v38 = -1073741757;
      }
    }
    v32 = _InterlockedDecrement((volatile signed __int32 *)v11 + 51);
    if ( v32 == 1 )
    {
      v33 = v11 + 312;
      if ( *v11 != 1797 || !*v33 )
        v32 = 0;
      if ( v32 )
      {
        v34 = (_QWORD *)*v33;
        *v33 = 0LL;
        v35 = (struct _WORK_QUEUE_ITEM *)(v34 + 1);
        v34[3] = NtfsClosePosixMappedFileHandleWorker;
        v34[4] = v34;
        v34[1] = 0LL;
        DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", v11);
        ExQueueWorkItem(v35, DelayedWorkQueue);
      }
    }
    return v38;
  }
  return (unsigned int)v9;
}
