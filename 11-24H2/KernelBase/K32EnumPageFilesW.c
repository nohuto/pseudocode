/*
 * XREFs of K32EnumPageFilesW @ 0x18010E360
 * Callers:
 *     K32EnumPageFilesA @ 0x180125090 (K32EnumPageFilesA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall K32EnumPageFilesW(PENUM_PAGE_FILE_CALLBACKW pCallBackRoutine, LPVOID pContext)
{
  ULONG v4; // ebx
  unsigned int *v5; // rax
  unsigned int *v6; // rdi
  NTSTATUS v7; // esi
  ULONG *i; // rbx
  wchar_t *v9; // rax
  NTSTATUS v11; // ecx
  ULONG v12; // eax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v14[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]

  ReturnLength = 0;
  v4 = 4096;
  while ( 1 )
  {
    v5 = (unsigned int *)LocalAlloc(0, v4);
    v6 = v5;
    if ( !v5 )
    {
      v11 = -1073741670;
      goto LABEL_19;
    }
    v7 = NtQuerySystemInformation(SystemPageFileInformation, v5, v4, &ReturnLength);
    if ( v7 >= 0 )
      break;
    LocalFree(v6);
    if ( v7 != -1073741820 )
    {
      v11 = v7;
LABEL_19:
      v12 = RtlNtStatusToDosError(v11);
      SetLastError_0(v12);
      return 0;
    }
    if ( ReturnLength <= v4 )
      v4 += 4096;
    else
      v4 = ReturnLength;
  }
  for ( i = v6; ReturnLength > 0x20; i = (ULONG *)((char *)i + *i) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v14[1] = 0;
    v14[0] = 32;
    v15 = i[1];
    v16 = i[2];
    v17 = i[3];
    v9 = wcschr(*((const wchar_t **)i + 3), 0x3Au);
    if ( v9 && (unsigned __int64)v9 > *((_QWORD *)i + 3) )
      ((void (__fastcall *)(LPVOID, _DWORD *, wchar_t *))pCallBackRoutine)(pContext, v14, v9 - 1);
    if ( !*i )
      break;
    if ( *i > ReturnLength )
      break;
    ReturnLength -= *i;
  }
  LocalFree(v6);
  return 1;
}
