/*
 * XREFs of AppXPostSuccessExtension @ 0x1800177D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x1800178B4 (-IsProtectedProcess@@YAHPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SetEvent @ 0x180062500 (SetEvent.c)
 *     DuplicateHandle @ 0x180090DB0 (DuplicateHandle.c)
 */

__int64 __fastcall AppXPostSuccessExtension(void *a1, __int64 a2)
{
  void *v3; // rcx
  unsigned int LastError; // edi
  void *v6; // rcx
  NTSTATUS v7; // eax
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 8);
  LastError = 0;
  if ( v3 )
  {
    Common::GlobalHeap::Free(v3);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( !(unsigned int)IsProtectedProcess(a1) )
    {
      v6 = *(void **)(a2 + 56);
      ViewSize = 0LL;
      v7 = NtMapViewOfSection(v6, a1, (PVOID *)(a2 + 72), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
      LastError = v7;
      if ( v7 == -1073741790 )
      {
        LastError = 0;
        *(_QWORD *)(a2 + 72) = 0LL;
      }
      else if ( v7 < 0 )
      {
        goto LABEL_8;
      }
    }
    NtClose(*(HANDLE *)(a2 + 56));
    *(_QWORD *)(a2 + 56) = 0LL;
  }
LABEL_8:
  if ( *(_QWORD *)(a2 + 32) )
  {
    if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a1, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)(a2 + 40), 0, 0, 2u) )
    {
      if ( (int)GetLastError() > 0 )
        LastError = (unsigned __int16)GetLastError() | 0xC0070000;
      else
        LastError = GetLastError();
    }
    SetEvent(*(HANDLE *)(a2 + 32));
  }
  return LastError;
}
