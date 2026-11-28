/*
 * XREFs of NtfsOplockComplete @ 0x1C016B040
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1C0225950 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000D42C (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsOplockComplete(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // rsi
  struct _KEVENT *v10; // rsi
  _DWORD *v11; // rcx

  v4 = *((_DWORD *)Irp + 12);
  Context[4] |= 8u;
  v7 = *((_BYTE *)Context + 28);
  if ( v7 )
  {
    if ( v7 == 4 )
    {
      v11 = (_DWORD *)*((_QWORD *)Context + 25);
      if ( !v11 || (*v11 & 8) == 0 )
        goto LABEL_24;
      Context[1] |= 0x400u;
      v10 = (struct _KEVENT *)(v11 + 2);
    }
    else
    {
      if ( v7 != 18 )
        goto LABEL_24;
      v10 = (struct _KEVENT *)*((_QWORD *)Context + 26);
      Context[1] |= 0x400u;
    }
  }
  else
  {
    v8 = *((_QWORD *)Context + 25);
    if ( !v8 )
      goto LABEL_24;
    v9 = *(_QWORD *)(v8 + 56);
    if ( !v9 )
      goto LABEL_24;
    v10 = (struct _KEVENT *)(v9 + 8);
  }
  if ( v10 )
  {
    if ( NtfsStatusDebugFlags
      && v4
      && v4 != 294
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 0x25008Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v4, 0LL, (v4 & 0x80000000) == 0);
    KeSetEvent(v10, 0, 0);
    return;
  }
LABEL_24:
  if ( v4 )
  {
    if ( NtfsStatusDebugFlags
      && (((v4 - 294) & 0xFFFFFFFA) != 0 || v4 == 295)
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v4, 0x2500A2u);
    }
    LOBYTE(a4) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v4, a4, (v4 & 0x80000000) == 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, Irp, 0, 1);
  }
}
