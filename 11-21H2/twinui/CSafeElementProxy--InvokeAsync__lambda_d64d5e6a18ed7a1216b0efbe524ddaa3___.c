/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x18042E5BC
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18042EBC8 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18036DC6C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(__int64 a1, __int64 *a2)
{
  int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  struct HDCONTEXT__ *v11; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  _QWORD *v16; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *v5 = off_180452448;
      v8 = *a2;
      v7[3] = 0LL;
      v7[1] = v8;
      v7[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      inited = CSafeElementProxy::_InitDUserContext(v6, &v11);
      if ( inited >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        v15 = 0;
        v14 = 0;
        v13 = v9;
        v12[0] = 32;
        v12[1] = 33793;
        v16 = v7;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        DeleteHandle(v11);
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
