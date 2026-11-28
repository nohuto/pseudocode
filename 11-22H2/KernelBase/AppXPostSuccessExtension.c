/*
 * XREFs of AppXPostSuccessExtension @ 0x180086520
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetEvent @ 0x180062910 (SetEvent.c)
 *     DuplicateHandle @ 0x180066CF0 (DuplicateHandle.c)
 *     sub_180086604 @ 0x180086604 (sub_180086604.c)
 */

__int64 __fastcall AppXPostSuccessExtension(HANDLE hSourceHandle, __int64 a2)
{
  void *v3; // rcx
  unsigned int LastError; // ebx
  void *v6; // rcx
  NTSTATUS v7; // eax
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 8);
  LastError = 0;
  if ( v3 )
  {
    AppXFreeMemory_0(v3);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( !(unsigned int)sub_180086604(hSourceHandle) )
    {
      v6 = *(void **)(a2 + 56);
      ViewSize = 0LL;
      v7 = NtMapViewOfSection(v6, hSourceHandle, (PVOID *)(a2 + 72), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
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
    if ( !DuplicateHandle(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            hSourceHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            (LPHANDLE)(a2 + 40),
            0,
            0,
            2u) )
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
