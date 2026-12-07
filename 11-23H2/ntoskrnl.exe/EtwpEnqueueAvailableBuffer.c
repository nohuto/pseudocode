/*
 * XREFs of EtwpEnqueueAvailableBuffer
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpCompleteBuffer
 *     EtwpFlushActiveBuffers
 *     EtwpPrepareDirtyBuffer
 *     EtwpRelinquishCompressionTarget
 *     EtwpRotateCompressionTarget
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpInsertPlaceholderBuffer
 *     EtwpLockBufferList
 *     EtwpUnlockBufferList
 *     KeBugCheckEx
 */

void __fastcall EtwpEnqueueAvailableBuffer(__int64 a1, unsigned int *a2, unsigned int a3)
{
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v5; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // r14
  int v13; // eax
  unsigned __int8 v14; // [rsp+50h] [rbp+8h] BYREF

  BugCheckParameter4 = *a2;
  v5 = *(unsigned int *)(a1 + 4);
  v14 = 0;
  if ( (_DWORD)v5 != (_DWORD)BugCheckParameter4 )
  {
    KeBugCheckEx(0x11Du, 7uLL, (ULONG_PTR)a2, v5, BugCheckParameter4);
  }
  a2[11] = a3;
  *((_QWORD *)a2 + 3) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 808));
  EtwpLockBufferList(a1, &v14);
  if ( (*(_DWORD *)(a1 + 12) & 0x4000000) == 0
    || (v9 = (_QWORD *)(a1 + 56), (v10 = *(_QWORD **)(a1 + 56)) == 0LL)
    || a3 == 4 )
  {
    v8 = a2 + 8;
LABEL_4:
    *v8 = 0LL;
    **(_QWORD **)(a1 + 48) = v8;
    goto LABEL_5;
  }
  if ( !a3 )
  {
    v11 = a2 + 8;
    *v11 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v11;
    if ( a1 + 56 == *(_QWORD *)(a1 + 48) )
    {
      *(_QWORD *)(a1 + 48) = v11;
    }
    goto LABEL_6;
  }
  v12 = 0LL;
  do
  {
    v13 = *((_DWORD *)v10 + 3);
    if ( v12 )
    {
      if ( v13 != 6 )
      {
        goto LABEL_16;
      }
    }
    else if ( !v13 )
    {
      goto LABEL_16;
    }
    v12 = v9;
    if ( v13 != 6 )
    {
LABEL_16:
      v9 = v10;
      goto LABEL_17;
    }
    *v9 = *v10;
    if ( *v10 )
    {
      *v10 = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 48) = v9;
    }
    EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, (_SLIST_ENTRY *)v10 - 2);
LABEL_17:
    v10 = (_QWORD *)*v9;
  }
  while ( *v9 );
  v8 = a2 + 8;
  if ( !v12 )
  {
    goto LABEL_4;
  }
  *v8 = *v12;
  *v12 = v8;
  if ( v12 == *(_QWORD **)(a1 + 48) )
  {
LABEL_5:
    *(_QWORD *)(a1 + 48) = v8;
  }
LABEL_6:
  EtwpUnlockBufferList(a1, &v14);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 228));
}
