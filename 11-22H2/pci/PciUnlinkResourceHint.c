/*
 * XREFs of PciUnlinkResourceHint @ 0x1C00797A0
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciUnlinkResourceHint(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (_QWORD *)(a1 + 16);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 != v5 )
  {
    while ( 1 )
    {
      v7 = (_QWORD *)*v6;
      if ( *((_DWORD *)v6 + 16) == a2 )
        break;
      v6 = (_QWORD *)*v6;
      if ( v7 == v5 )
        goto LABEL_4;
    }
    if ( (_QWORD *)v7[1] != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    v6[1] = v6;
    *v6 = v6;
  }
LABEL_4:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
}
