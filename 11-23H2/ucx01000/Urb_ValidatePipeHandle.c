/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1C0009D90
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0007D90 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

char __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  char v4; // di
  _QWORD *v5; // rsi
  char v6; // cl
  __int64 v7; // rdx
  _QWORD *v8; // rax
  KIRQL v9; // r8
  __int64 i; // rax
  __int64 v11; // rax

  if ( !a2 || *(_BYTE *)(a2 + 8) )
    goto LABEL_5;
  if ( *(_BYTE *)(a1 + 401) )
  {
    v4 = 0;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
    for ( i = *(_QWORD *)(a1 + 112); ; i = *(_QWORD *)(v11 + 272) )
    {
      v11 = i - 272;
      if ( a1 + 112 == v11 + 272 )
        break;
      if ( a2 == v11 + 16 )
      {
        v4 = 1;
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v9);
    if ( v4 )
      return v4;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(a2 + 32) != a2 )
  {
LABEL_5:
    v4 = 0;
LABEL_6:
    v5 = (_QWORD *)(a1 + 448);
    v6 = 0;
    v7 = *v5 - 56LL;
    if ( v5 != (_QWORD *)*v5 )
    {
      do
      {
        v8 = *(_QWORD **)(v7 + 56);
        if ( *(_BYTE *)(v7 + 138) )
          v6 = 1;
        v7 = (__int64)(v8 - 7);
      }
      while ( v5 != v8 );
      if ( v6 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", (const void *)a2);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    return v4;
  }
  return 1;
}
