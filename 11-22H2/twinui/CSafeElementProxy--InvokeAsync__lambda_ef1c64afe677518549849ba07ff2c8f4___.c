/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___ @ 0x180391C18
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::Invoke @ 0x1803935D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyou_ea_1803935D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180368FA4 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___(__int64 a1, int *a2)
{
  int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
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
      *v5 = off_180455F30;
      v8 = *a2;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 2) = v8;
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
