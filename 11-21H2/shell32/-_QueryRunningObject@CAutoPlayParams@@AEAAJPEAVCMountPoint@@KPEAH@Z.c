/*
 * XREFs of ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x18030CCB4
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030BE7C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayParams::_QueryRunningObject(CAutoPlayParams *this, struct CMountPoint *a2, int a3, int *a4)
{
  int v7; // ebx
  char *v8; // rdi
  HANDLE Thread; // rax
  void *v10; // rsi
  DWORD ExitCode; // [rsp+30h] [rbp-88h] BYREF
  LPVOID lpParameter; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-78h] BYREF

  *a4 = 1;
  v7 = CTLocalAllocPolicy::Alloc(this, 64, 0x254uLL, &lpParameter);
  if ( v7 >= 0 )
  {
    v8 = (char *)lpParameter;
    if ( (a3 & 0x2030) == 0
      && (*(unsigned int (__fastcall **)(struct CMountPoint *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 584LL))(
           a2,
           v14,
           33LL) )
    {
      StringCchCopyW(v8 + 524, 33LL, (char *)v14);
      (*(void (__fastcall **)(struct CMountPoint *, char *))(*(_QWORD *)a2 + 152LL))(a2, v8 + 592);
    }
    v7 = StringCchCopyW(v8, 260LL, (char *)a2 + 52);
    if ( v7 >= 0 )
    {
      *((_DWORD *)v8 + 130) = a3;
      v7 = -2147024882;
      Thread = CreateThread(0LL, 0LL, _QueryRunningObjectThreadProc, v8, 0, (LPDWORD)&lpParameter);
      v10 = Thread;
      if ( Thread )
      {
        v8 = 0LL;
        v7 = 1;
        if ( !WaitForSingleObject(Thread, 0xBB8u) && GetExitCodeThread(v10, &ExitCode) )
        {
          if ( ExitCode == 1 )
            *a4 = 0;
          v7 = 0;
        }
        CloseHandle(v10);
      }
    }
    LocalFree(v8);
  }
  return (unsigned int)v7;
}
