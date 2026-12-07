/*
 * XREFs of LdrMapAndVerifyResourceFile
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     LdrpMapResourceFile
 *     LdrpTraceLoadMUIDll
 *     LdrpVerifyAlternateResourceModuleEx
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlGetCurrentServiceSessionId
 */

__int64 __fastcall LdrMapAndVerifyResourceFile(
        void *a1,
        unsigned __int16 *a2,
        char a3,
        int a4,
        const wchar_t *a5,
        int a6,
        HANDLE *a7,
        _QWORD *a8,
        unsigned __int64 *a9)
{
  _BYTE *v13; // rcx
  int v14; // ebx
  unsigned __int64 v15; // rdi
  unsigned __int8 *v17; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-40h] BYREF
  ULONG_PTR v20[2]; // [rsp+40h] [rbp-38h] BYREF

  Handle = 0LL;
  *a7 = 0LL;
  *a8 = 0LL;
  *a9 = 0LL;
  BaseAddress = 0LL;
  v20[0] = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v13 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v17 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(a2, *v17);
  }
  v14 = LdrpMapResourceFile((__int64)a1, (const WCHAR **)a2, a3, &Handle, &BaseAddress, v20);
  if ( v14 >= 0 )
  {
    v15 = (unsigned __int64)BaseAddress | 1;
    if ( LdrpVerifyAlternateResourceModuleEx(a1, (void *)((unsigned __int64)BaseAddress | 1), a2, a5, a4, a6) )
    {
      *a7 = Handle;
      *a8 = v20[0];
      *a9 = v15;
    }
    else
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
      NtClose(Handle);
      return (unsigned int)-1073020926;
    }
  }
  return (unsigned int)v14;
}
