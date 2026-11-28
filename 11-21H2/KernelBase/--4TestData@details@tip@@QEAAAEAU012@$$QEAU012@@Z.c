/*
 * XREFs of ??4TestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z @ 0x18013FAE0
 * Callers:
 *     ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z @ 0x18013FA74 (--4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 */

__int64 __fastcall tip::details::TestData::operator=(__int64 a1, __int64 a2)
{
  void **v2; // r14
  void **v3; // r15
  void *v6; // rbp
  void *v7; // r12
  ULONG LastError; // ebx

  v2 = (void **)(a2 + 48);
  *(_DWORD *)a1 = *(_DWORD *)a2;
  v3 = (void **)(a1 + 48);
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 5) = *(_BYTE *)(a2 + 5);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a2 + 12);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  if ( a1 + 48 != a2 + 48 )
  {
    v6 = *v3;
    v7 = *v2;
    if ( *v3 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v6);
      RtlSetLastWin32Error(LastError);
    }
    *v3 = v7;
    *v2 = 0LL;
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  return a1;
}
