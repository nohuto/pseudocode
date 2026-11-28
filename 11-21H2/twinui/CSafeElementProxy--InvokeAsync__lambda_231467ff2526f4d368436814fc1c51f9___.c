/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x180370D64
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x180371790 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--InternalR.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18036DC6C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(__int64 a1, __int128 *a2)
{
  int inited; // ebx
  CSafeElementProxy *v5; // rcx
  char *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  char *v15; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = off_1804503E8;
      v7 = *a2;
      *((_QWORD *)v6 + 4) = 0LL;
      *((_QWORD *)v6 + 3) = a1;
      *(_OWORD *)(v6 + 8) = v7;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      inited = CSafeElementProxy::_InitDUserContext(v5, &v10);
      if ( inited >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = 0;
        v12 = v8;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v6;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        DeleteHandle(v10);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
