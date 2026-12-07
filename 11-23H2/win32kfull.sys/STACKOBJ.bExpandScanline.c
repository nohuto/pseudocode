/*
 * XREFs of ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 * Callers:
 *     ?bMergeScanline@RGNMEMOBJ@@QEAAHAEAVSTACKOBJ@@@Z
 *     ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall STACKOBJ::bExpandScanline(STACKOBJ *this, unsigned int a2, int a3)
{
  unsigned int *v5; // rbp
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rdi

  if ( a3 == 1 )
  {
    v5 = (unsigned int *)*((_QWORD *)this + 3);
  }
  else
  {
    v5 = (unsigned int *)*((_QWORD *)this + 2);
  }
  v6 = a2 + 160;
  if ( a2 + 160 < a2 )
  {
    return 0LL;
  }
  if ( a2 == -160 )
  {
    return 0LL;
  }
  v7 = (_DWORD *)Win32AllocPool(v6, 1684817479LL);
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  memmove(v7, v5, v5[2]);
  v8[2] = v6;
  Win32FreePool(v5);
  if ( a3 == 1 )
  {
    *((_QWORD *)this + 3) = v8;
  }
  else
  {
    *((_QWORD *)this + 2) = v8;
  }
  return 1LL;
}
