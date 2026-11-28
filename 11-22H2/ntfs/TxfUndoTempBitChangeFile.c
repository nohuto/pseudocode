/*
 * XREFs of TxfUndoTempBitChangeFile @ 0x1C029F1BC
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C027BA0C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 */

char TxfUndoTempBitChangeFile(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _UNKNOWN **v3; // rax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // eax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  _QWORD v18[5]; // [rsp+50h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v3 = &retaddr;
  v18[0] = 0LL;
  v20 = 0LL;
  LOBYTE(v21) = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v7 = TxfOpenFileCheckId(
           a1,
           (PRTL_AVL_TABLE *)a2,
           a3,
           (__int64 *)(a3 + 80),
           (unsigned __int16 *)(a3 + 96),
           2,
           *(_BYTE *)(a3 + 74) & 8,
           (__int64 *)va,
           v18,
           &v20);
    if ( v7 < 0 || (_BYTE)v21 )
    {
      LODWORD(v3) = *(_DWORD *)(a2 + 16);
      if ( ((unsigned __int8)v3 & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32575, "Status", v7);
        if ( v7 == -1073741801
          || (v12 = (unsigned int)(v7 + 1073741697), (unsigned int)v12 <= 0x22)
          && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v7 == -1072037845
               || v7 == -1073741202
               || v7 == -1073741435
               || v7 == -1073741496
               || (v14 = (unsigned int)(v7 + 1073741667), (unsigned int)v14 <= 0x23)
               && (v15 = 0x800000041LL, _bittest64(&v15, v14))
               || (unsigned int)(v7 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v7 + 1073741811))
               || v7 == -2147483626
               || v7 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        LOBYTE(v3) = NtfsStatusDebugFlags;
        if ( NtfsStatusDebugFlags )
          LOBYTE(v3) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317F40u);
      }
    }
    else
    {
      v8 = v20;
      v9 = *(_QWORD *)(v20 + 24);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 176), 0LL, 0);
      v10 = *(_DWORD *)(v9 + 496);
      if ( *(_DWORD *)(a3 + 104) )
      {
        *(_DWORD *)(v9 + 496) = v10 | 0x100;
        v11 = *(_DWORD *)(v8 + 80) | 0x8000;
      }
      else
      {
        *(_DWORD *)(v9 + 496) = v10 & 0xFFFFFEFF;
        v11 = *(_DWORD *)(v8 + 80) & 0xFFFF7FFF;
      }
      *(_DWORD *)(v8 + 80) = v11;
      LOBYTE(v3) = (unsigned __int8)NtfsCheckpointCurrentTransaction(a1);
    }
  }
  return (char)v3;
}
