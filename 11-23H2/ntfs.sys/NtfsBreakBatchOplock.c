/*
 * XREFs of NtfsBreakBatchOplock
 * Callers:
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBreakBatchOplock(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        UNICODE_STRING *Oplock,
        int a7,
        _QWORD *a8)
{
  char v8; // al
  bool v13; // r14
  const UNICODE_STRING *v14; // rbp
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
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v27; // rcx
  _LIST_ENTRY *v28; // r8
  _LIST_ENTRY *v29; // rcx
  _LIST_ENTRY *v30; // rax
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
  v14 = Oplock;
  v15 = 0;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( Oplock->Length )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a4 + 64);
      while ( 1 )
      {
        if ( v20 )
        {
          v22 = (_QWORD *)v20[20];
        }
        else
        {
          v22 = (_QWORD *)*v21;
        }
        v20 = v22 - 20;
        if ( v22 == v21 )
        {
          v20 = 0LL;
        }
        if ( !v20 )
        {
          break;
        }
        v23 = *((_WORD *)v20 + 128);
        if ( v23 || (v24 = v20 + 31, v35 = *((_DWORD *)v20 + 62), v35 != 128) && (v35 || (v20[24] & 0x10) == 0) )
        {
          v24 = v20 + 31;
          if ( *((_DWORD *)v20 + 62) != 160 || (unsigned __int16)(*(_WORD *)v20 - 1795) > 1u )
          {
            continue;
          }
        }
        if ( !a5 || v23 )
        {
          goto LABEL_28;
        }
        if ( *v24 == 128 )
        {
          goto LABEL_70;
        }
        if ( *v24 )
        {
          goto LABEL_28;
        }
        v37 = (__int64)(v22 + 4);
        if ( v22 == v21 )
        {
          v37 = 192LL;
        }
        if ( (*(_DWORD *)v37 & 0x10) != 0 )
        {
LABEL_70:
          if ( !*(_DWORD *)(a5 + 40) )
          {
            break;
          }
        }
        else
        {
LABEL_28:
          v25 = (__int64)(v22 + 9);
          if ( v22 == v21 )
          {
            v25 = 232LL;
          }
          if ( !*(_DWORD *)v25 )
          {
            break;
          }
        }
        if ( *v24 == 128 )
        {
          v38 = (__int64)(v22 - 9);
          if ( v22 == v21 )
          {
            v38 = 88LL;
          }
          Oplock = (UNICODE_STRING *)v38;
          if ( FsRtlCurrentBatchOplock((POPLOCK)v38) )
          {
            v39 = (PVOID *)Oplock;
            Irp->IoStatus.Information = 9LL;
            v15 = FsRtlCheckOplock(v39, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
            if ( v15 == 259 )
            {
              if ( !NtfsStatusDebugFlags )
              {
                return 871LL;
              }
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
        {
          v36 = 88LL;
        }
        Oplock = (UNICODE_STRING *)v36;
        if ( !FsRtlCurrentOplockH((POPLOCK)v36) )
        {
          break;
        }
        v15 = FsRtlOplockBreakH((POPLOCK)Oplock, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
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
        {
          return 871LL;
        }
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
      {
        v33 = v31[20];
      }
      else
      {
        v33 = (_QWORD *)*v32;
      }
      v31 = (POPLOCK)(v33 - 20);
      if ( v33 == v32 )
      {
        v31 = 0LL;
      }
      Oplock = (UNICODE_STRING *)v31;
      if ( !v31 )
      {
        break;
      }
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
                Irp->IoStatus.Information = 9LL;
                v15 = FsRtlCheckOplock(v41, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
                    return 871LL;
                  }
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
                Irp->IoStatus.Information = 0LL;
              }
              if ( FsRtlCurrentOplockH(v41) )
              {
                v15 = FsRtlOplockBreakH(v41, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
                    return 871LL;
                  }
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
              v31 = (POPLOCK)Oplock;
            }
          }
        }
      }
    }
  }
  v17 = (__int64)a8;
  if ( !*a8 )
  {
    *(_QWORD *)v17 = NtfsCreateScb((__int64)Context, a4, a7, v14, 0, 0LL, &v42);
  }
  if ( !v42 )
  {
    return v15;
  }
  v18 = *(_QWORD *)v17;
  if ( **(_WORD **)v17 != 1797 )
  {
    return v15;
  }
  if ( (HIDWORD(Context->Blink) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v18 + 200) == *(_DWORD *)(v18 + 196)
    && *(_QWORD *)(*(_QWORD *)(v18 + 280) + 16LL) )
  {
    HIDWORD(Context->Flink) |= 0x800u;
    Blink = Context[12].Blink[3].Blink;
    if ( Blink )
    {
      Blink->Flink = Context;
      v27 = Context[6].Blink[11].Blink;
      *(_LIST_ENTRY *)((char *)v27 - 72) = *v27;
      *(_LIST_ENTRY *)((char *)v27 - 56) = v27[1];
      *(_LIST_ENTRY *)((char *)v27 - 40) = v27[2];
      v27[-2].Blink = v27[3].Flink;
      BYTE3(v27[-5].Blink) = 0;
      v28 = Context[12].Blink[3].Blink;
      v29 = Context[6].Blink[11].Blink;
      v29[-1].Flink = (_LIST_ENTRY *)NtfsCreateCompletionRoutine;
      v29[-1].Blink = v28;
      BYTE3(v29[-5].Blink) = -32;
      v30 = Context[6].Blink;
      --BYTE3(v30[4].Flink);
      v30[11].Blink = (_LIST_ENTRY *)((char *)v30[11].Blink - 72);
    }
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 676779LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
  {
    return v15;
  }
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 200LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000E2, 0xA53B8u);
    }
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000E2, 0LL, 0LL, 676792LL);
  }
  Irp->IoStatus.Information = 9LL;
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
    Irp->IoStatus.Information = 0LL;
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
