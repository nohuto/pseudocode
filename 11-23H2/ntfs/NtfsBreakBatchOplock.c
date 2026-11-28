/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C0135460
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C0108F30 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        POPLOCK Oplock,
        int a7,
        _QWORD *a8)
{
  char v8; // al
  bool v13; // r14
  int v14; // ebp
  unsigned __int32 v15; // esi
  ULONG v16; // edi
  __int64 v17; // rdi
  __int64 v18; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // r8
  _QWORD *v22; // r14
  __int16 v23; // dx
  _DWORD *v24; // r9
  __int64 v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  POPLOCK v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  PVOID *v39; // rcx
  unsigned int v40; // r8d
  PVOID *v41; // [rsp+40h] [rbp-38h]
  char v42; // [rsp+90h] [rbp+18h] BYREF

  v8 = *(_BYTE *)(a3 + 19);
  v42 = 1;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = (int)Oplock;
  v15 = 0;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *(_WORD *)Oplock )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a4 + 64);
      while ( 1 )
      {
        if ( v20 )
          v22 = (_QWORD *)v20[20];
        else
          v22 = (_QWORD *)*v21;
        v20 = v22 - 20;
        if ( v22 == v21 )
          v20 = 0LL;
        if ( !v20 )
          break;
        v23 = *((_WORD *)v20 + 128);
        if ( v23 || (v24 = v20 + 31, v35 = *((_DWORD *)v20 + 62), v35 != 128) && (v35 || (v20[24] & 0x10) == 0) )
        {
          v24 = v20 + 31;
          if ( *((_DWORD *)v20 + 62) != 160 || (unsigned __int16)(*(_WORD *)v20 - 1795) > 1u )
            continue;
        }
        if ( !a5 || v23 )
          goto LABEL_28;
        if ( *v24 == 128 )
          goto LABEL_70;
        if ( *v24 )
          goto LABEL_28;
        v37 = (__int64)(v22 + 4);
        if ( v22 == v21 )
          v37 = 192LL;
        if ( (*(_DWORD *)v37 & 0x10) != 0 )
        {
LABEL_70:
          if ( !*(_DWORD *)(a5 + 40) )
            break;
        }
        else
        {
LABEL_28:
          v25 = (__int64)(v22 + 9);
          if ( v22 == v21 )
            v25 = 232LL;
          if ( !*(_DWORD *)v25 )
            break;
        }
        if ( *v24 == 128 )
        {
          v38 = (__int64)(v22 - 9);
          if ( v22 == v21 )
            v38 = 88LL;
          Oplock = (POPLOCK)v38;
          if ( FsRtlCurrentBatchOplock((POPLOCK)v38) )
          {
            v39 = Oplock;
            *((_QWORD *)Irp + 7) = 9LL;
            v15 = FsRtlCheckOplock(v39, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
            if ( v15 == 259 )
            {
              if ( !NtfsStatusDebugFlags )
                return 871LL;
              v40 = 676631;
              goto LABEL_140;
            }
            if ( NtfsStatusDebugFlags
              && v15 != 294
              && v15
              && v15 - 298 > 1
              && v15 < 0xFFFFFFED
              && v15 != -1073741802
              && v15 != -1073741807
              && v15 + 2147483643 > 1
              && v15 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA531Au);
            }
          }
          v21 = (_QWORD *)(a4 + 64);
        }
        v36 = (__int64)(v22 - 9);
        if ( v22 == v21 )
          v36 = 88LL;
        Oplock = (POPLOCK)v36;
        if ( !FsRtlCurrentOplockH((POPLOCK)v36) )
          break;
        v15 = FsRtlOplockBreakH(Oplock, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v15 != 259 )
        {
          if ( NtfsStatusDebugFlags
            && v15 != 294
            && v15
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA5333u);
          }
          break;
        }
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v40 = 676656;
        goto LABEL_140;
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 || v13 )
  {
    v31 = 0LL;
    while ( 1 )
    {
      v32 = (_QWORD *)(a4 + 64);
      if ( v31 )
        v33 = v31[20];
      else
        v33 = (_QWORD *)*v32;
      v31 = (POPLOCK)(v33 - 20);
      if ( v33 == v32 )
        v31 = 0LL;
      Oplock = v31;
      if ( !v31 )
        break;
      if ( *((_DWORD *)v31 + 62) == 128 )
      {
        if ( *((_WORD *)v31 + 128) )
        {
          v34 = *((_DWORD *)v31 + 55);
          if ( v34 )
          {
            if ( v13 || v34 != *((_DWORD *)v31 + 61) )
            {
              v41 = v31 + 11;
              if ( FsRtlCurrentBatchOplock(v31 + 11) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v15 = FsRtlCheckOplock(v41, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v40 = 676708;
                  goto LABEL_140;
                }
                if ( NtfsStatusDebugFlags
                  && v15 != 294
                  && v15
                  && v15 - 298 > 1
                  && v15 < 0xFFFFFFED
                  && v15 != -1073741802
                  && v15 != -1073741807
                  && v15 + 2147483643 > 1
                  && v15 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA5367u);
                }
                *((_QWORD *)Irp + 7) = 0LL;
              }
              if ( FsRtlCurrentOplockH(v41) )
              {
                v15 = FsRtlOplockBreakH(v41, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v40 = 676735;
                  goto LABEL_140;
                }
                if ( NtfsStatusDebugFlags
                  && v15 != 294
                  && v15
                  && v15 - 298 > 1
                  && v15 < 0xFFFFFFED
                  && v15 != -1073741802
                  && v15 != -1073741807
                  && v15 + 2147483643 > 1
                  && v15 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA5382u);
                }
              }
              v31 = Oplock;
            }
          }
        }
      }
    }
  }
  v17 = (__int64)a8;
  if ( !*a8 )
    *(_QWORD *)v17 = NtfsCreateScb((_DWORD)Context, a4, a7, v14, 0, 0LL, (__int64)&v42);
  if ( !v42 )
    return v15;
  v18 = *(_QWORD *)v17;
  if ( **(_WORD **)v17 != 1797 )
    return v15;
  if ( (*((_DWORD *)Context + 3) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v18 + 200) == *(_DWORD *)(v18 + 196)
    && *(_QWORD *)(*(_QWORD *)(v18 + 280) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v26 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
    if ( v26 )
    {
      *v26 = Context;
      v27 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
      *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
      *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
      *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
      *(_BYTE *)(v27 - 69) = 0;
      v28 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
      v29 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_QWORD *)(v29 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v29 - 8) = v28;
      *(_BYTE *)(v29 - 69) = -32;
      v30 = *((_QWORD *)Context + 13);
      --*(_BYTE *)(v30 + 67);
      *(_QWORD *)(v30 + 184) -= 72LL;
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676779LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
    return v15;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 200LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA53B8u);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676792LL);
  }
  *((_QWORD *)Irp + 7) = 9LL;
  v15 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v17 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v15 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v15
      && v15 != 294
      && v15 - 298 > 1
      && v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && v15 + 2147483643 > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA53CDu);
    }
    *((_QWORD *)Irp + 7) = 0LL;
    return v15;
  }
  if ( NtfsStatusDebugFlags )
  {
    v40 = 676810;
LABEL_140:
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, v40);
  }
  return 871LL;
}
