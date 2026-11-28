/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___ @ 0x180137798
 * Callers:
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058A450 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18058C7F8 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___(__int64 a1, __int64 a2)
{
  int inited; // ebx
  struct HDCONTEXT__ *v5; // rax
  CSafeElementProxy *v6; // rcx
  struct HDCONTEXT__ *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  struct HDCONTEXT__ *v11; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  struct HDCONTEXT__ *v16; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = (struct HDCONTEXT__ *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v5;
    v7 = v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = &off_1806DCE98;
      *((_QWORD *)v5 + 1) = *(_QWORD *)a2;
      v8 = *(_DWORD *)(a2 + 8);
      *((_QWORD *)v7 + 4) = 0LL;
      *((_DWORD *)v7 + 4) = v8;
      *((_QWORD *)v7 + 3) = a1;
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
          (*(void (__fastcall **)(struct HDCONTEXT__ *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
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
