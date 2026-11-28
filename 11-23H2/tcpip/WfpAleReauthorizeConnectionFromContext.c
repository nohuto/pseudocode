/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C0167C5C
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C025A308 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00861B4 (IppInspectReferenceLocalAddress.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     WfpAleHandleQueryAbort @ 0x1C0168648 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  void *v12; // rsi
  __int16 v13; // dx
  _DWORD *v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rax
  int *v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  int v27; // [rsp+50h] [rbp-A1h]
  __int128 v28; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-29h]
  __int64 v30[2]; // [rsp+D0h] [rbp-21h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-11h]
  int v32; // [rsp+F0h] [rbp-1h]
  __int64 v33; // [rsp+128h] [rbp+37h] BYREF

  v32 = 0;
  v29 = 0LL;
  v12 = 0LL;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  if ( a4 )
  {
    if ( SpinLock )
    {
      if ( (SpinLock[70] & 1) != 0 )
      {
        _InterlockedOr(SpinLock + 12, 0x40000000u);
        if ( (SpinLock[50] & 0x200) != 0 )
          WfpAleHandleQueryAbort();
      }
    }
  }
  if ( (SpinLock[12] & 1) != 0 )
  {
    v13 = *((_WORD *)SpinLock + 32);
    v14 = SpinLock;
    v15 = a6;
    if ( !v13 )
      v13 = a7;
    if ( *((_QWORD *)SpinLock + 4) )
      v15 = *((_QWORD *)SpinLock + 4);
    v16 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            0LL,
            0,
            *((_QWORD *)SpinLock + 59),
            *((_WORD *)SpinLock + 31),
            SpinLock[10],
            v15,
            v13,
            v27,
            0LL,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v30);
    v17 = v28;
  }
  else
  {
    v18 = SpinLock[10];
    v14 = (_DWORD *)*((_QWORD *)SpinLock + 62);
    v33 = 0LL;
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v33) = SpinLock[16];
      WORD2(v33) = *((_WORD *)SpinLock + 284);
    }
    v19 = *((_QWORD *)v14 + 59);
    v20 = *(_QWORD *)(v19 + 16);
    if ( *(_QWORD *)v20 )
    {
      v17 = v28;
    }
    else
    {
      v21 = 0;
      v29 = a5;
      if ( v20 )
        DWORD2(v28) = *(_DWORD *)(v20 + 8);
      v22 = *(_QWORD *)(v19 + 8);
      if ( v22 )
      {
        v12 = *(void **)(v19 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 152));
        v23 = *(int **)v22;
        if ( v23 )
          v21 = *v23;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v21, (__int64 *)&v28);
      v17 = v28;
      if ( !(_QWORD)v28 )
      {
        v24 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v28 + 8) = v12;
    }
    v25 = v17;
    if ( **(_QWORD **)(*((_QWORD *)v14 + 59) + 16LL) )
      v25 = *((_QWORD *)v14 + 59);
    v16 = WfpAleReauthorizeConnection(
            v14,
            a2,
            (__int64)SpinLock,
            0,
            v25,
            *((_WORD *)v14 + 31),
            SpinLock[10],
            *((_QWORD *)SpinLock + 4),
            *((_WORD *)SpinLock + 32),
            v27,
            (__int64)&v33,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v30);
  }
  v24 = v16;
LABEL_29:
  if ( !**(_QWORD **)(*((_QWORD *)v14 + 59) + 16LL) )
  {
    if ( v12 )
      IppDereferenceInterface(v12);
    if ( v17 )
      IppDereferenceLocalAddress(v17);
  }
  if ( v24 < 0 )
    WfpReportStatus(v24, (int)"WfpAleReauthorizeConnectionFromContext", 5552);
  return (unsigned int)v24;
}
