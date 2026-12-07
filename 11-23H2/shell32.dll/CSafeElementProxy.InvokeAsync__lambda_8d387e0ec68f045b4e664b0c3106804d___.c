/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  int inited; // ebx
  struct HDCONTEXT__ *v5; // rax
  CSafeElementProxy *v6; // rcx
  __int64 v7; // rdi
  PVOID Ptr; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  __int64 v15; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v5 = (struct HDCONTEXT__ *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v5;
    if ( v5
      && (v7 = CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___(
                 (__int64)v5,
                 a2,
                 (__int64)a1)) != 0 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v10);
      if ( inited >= 0 )
      {
        Ptr = a1[3].Ptr;
        v14 = 0;
        v13 = 0;
        v12 = Ptr;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v7;
        inited = DUserPostEvent((__int64)v11, 2LL);
        if ( inited < 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        }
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
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)inited;
}
