/*
 * XREFs of NtGdiOffsetClipRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiOffsetClipRgn(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rcx
  struct REGION *v10; // rax
  unsigned int v11; // edi
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  DC *v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v19[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v20[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v21; // [rsp+158h] [rbp+58h] BYREF
  int v22; // [rsp+15Ch] [rbp+5Ch]

  DCOBJ::DCOBJ((DCOBJ *)v15, a1);
  v5 = 0;
  if ( !v15[0] )
  {
LABEL_2:
    EngSetLastError(6u);
LABEL_25:
    DCOBJ::~DCOBJ((DCOBJ *)v15);
    return 0LL;
  }
  if ( *((_WORD *)v15[0] + 6) > 1u )
  {
    v6 = *((_QWORD *)v15[0] + 6);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 40);
    }
    else
    {
      v7 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(13, v7, *((unsigned __int16 *)v15[0] + 6), 0LL, 0LL);
    goto LABEL_2;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v19);
  DEVLOCKOBJ::bLock((__int64)v18, (__int64)v15, 1LL);
  if ( (v18[24] & 1) == 0 )
  {
LABEL_14:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
    DCOBJ::~DCOBJ((DCOBJ *)v15);
    return v5;
  }
  v8 = *((_QWORD *)v15[0] + 20);
  if ( !v8 )
  {
    v5 = 2;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v8 + 76) > 1u )
  {
    v13 = *((_QWORD *)v15[0] + 20);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v12, *(unsigned int *)(v8 + 48));
    if ( !v12 )
    {
      EngSetLastError(8u);
      goto LABEL_14;
    }
    RGNOBJ::vCopy((__int64)&v12, (__int64)&v13);
    v8 = v12;
    ++*(_DWORD *)(v12 + 76);
    --*(_DWORD *)(v13 + 76);
    *((_QWORD *)v15[0] + 20) = v8;
  }
  v14[0] = v8;
  v21 = a2;
  v22 = a3;
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v17, (struct XDCOBJ *)v15, 2147484164LL);
  if ( (*(_DWORD *)(v17[0] + 32LL) & 2) == 0
    && !(unsigned int)EXFORMOBJ::bXform((__int64)v17, (__int64)&v21, (__int64)&v21, 1LL)
    || !(unsigned int)RGNOBJ::bOffset((__int64)v14, (__int64)&v21) )
  {
    EngSetLastError(0x3EBu);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
    goto LABEL_25;
  }
  DC::bTightenRao(v15[0]);
  v10 = DC::prgnVisSnap(v15[0]);
  DC::vUpdate_VisRect((__int64)v15[0], (__int64)v10);
  v11 = RGNOBJ::iComplexity((RGNOBJ *)v14);
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v18);
  if ( v19[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v19);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v20);
  if ( v15[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v15);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
  return v11;
}
