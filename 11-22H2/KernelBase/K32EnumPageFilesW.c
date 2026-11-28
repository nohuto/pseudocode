/*
 * XREFs of K32EnumPageFilesW @ 0x180150A90
 * Callers:
 *     K32EnumPageFilesA @ 0x180150A40 (K32EnumPageFilesA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall K32EnumPageFilesW(PENUM_PAGE_FILE_CALLBACKW pCallBackRoutine, LPVOID pContext)
{
  ULONG v2; // ebx
  SIZE_T i; // rdx
  NTSTATUS v6; // esi
  unsigned int *v7; // rax
  unsigned int *v8; // rdi
  NTSTATUS v9; // ecx
  ULONG v10; // eax
  ULONG *j; // rbx
  wchar_t *v13; // rax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v15[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]

  v2 = 4096;
  for ( i = 4096LL; ; i = v2 )
  {
    v7 = (unsigned int *)LocalAlloc(0, i);
    v8 = v7;
    if ( !v7 )
    {
      v9 = -1073741670;
LABEL_10:
      v10 = RtlNtStatusToDosError(v9);
      RtlSetLastWin32Error(v10);
      return 0;
    }
    v6 = NtQuerySystemInformation(SystemPageFileInformation, v7, v2, &ReturnLength);
    if ( v6 >= 0 )
      break;
    LocalFree(v8);
    if ( v6 != -1073741820 )
    {
      v9 = v6;
      goto LABEL_10;
    }
    if ( ReturnLength <= v2 )
      v2 += 4096;
    else
      v2 = ReturnLength;
  }
  for ( j = v8; ReturnLength > 0x20; j = (ULONG *)((char *)j + *j) )
  {
    v15[1] = 0;
    v15[0] = 32;
    v16 = j[1];
    v17 = j[2];
    v18 = j[3];
    v13 = wcschr(*((const wchar_t **)j + 3), 0x3Au);
    if ( v13 && (unsigned __int64)v13 > *((_QWORD *)j + 3) )
      ((void (__fastcall *)(LPVOID, _DWORD *, wchar_t *))pCallBackRoutine)(pContext, v15, v13 - 1);
    if ( !*j )
      break;
    if ( *j > ReturnLength )
      break;
    ReturnLength -= *j;
  }
  LocalFree(v8);
  return 1;
}
