/*
 * XREFs of ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x180211818
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180210E5C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802110F4 (--1CResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802112DC (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::Close(__int64 a1)
{
  _QWORD **v1; // rsi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi
  HANDLE ProcessHeap; // rax
  void *v13; // rdi

  v1 = (_QWORD **)(a1 + 216);
  *(_DWORD *)(a1 + 224) = 0;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(a1 + 216));
  v3 = *(void **)(a1 + 128);
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v3 )
    WinHttpCloseHandle(v3);
  _InterlockedExchange((volatile __int32 *)(a1 + 228), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
  v4 = *(void **)(a1 + 120);
  if ( v4 )
  {
    WinHttpCloseHandle(v4);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v5 = *(void **)(a1 + 112);
  if ( v5 )
  {
    WinHttpCloseHandle(v5);
    *(_QWORD *)(a1 + 112) = 0LL;
    WaitForSingleObject(*(HANDLE *)(a1 + 96), 0xFFFFFFFF);
    if ( !*(_DWORD *)(a1 + 208) )
      Sleep(0x3E8u);
  }
  v6 = *(void **)(a1 + 64);
  if ( v6 )
  {
    UnregisterWaitEx(v6, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
  {
    CloseHandle(v7);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
    CloseHandle(v8);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  v9 = *(void **)(a1 + 96);
  if ( v9 )
  {
    CloseHandle(v9);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v10 = *(void **)(a1 + 104);
  if ( v10 )
  {
    CloseHandle(v10);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v11 = *(void **)(a1 + 136);
  if ( v11 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=(v1);
  v13 = *(void **)(a1 + 40);
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13, 0xFFFFFFFF) == 1 )
    {
      CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v13);
      operator delete(v13);
    }
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 208) = 0;
}
