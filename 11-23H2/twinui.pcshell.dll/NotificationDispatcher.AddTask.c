/*
 * XREFs of ?AddTask@NotificationDispatcher@@AEAAJPEAUIAsyncCallback@@@Z
 * Callers:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationDispatcher::AddTask(NotificationDispatcher *this, struct IAsyncCallback *a2)
{
  RTL_SRWLOCK *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  char *v13; // r15
  __int64 v14; // rcx
  LPMALLOC *v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v19 = v4;
  if ( !*((_QWORD *)this + 5) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)0x80004004LL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    return 2147500036LL;
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  LODWORD(v5) = 0;
  v6 = *((_QWORD *)this + 7);
  v7 = *((_QWORD *)this + 9);
  if ( v6 != v7 )
  {
    goto LABEL_23;
  }
  v8 = v6 + 1;
  LODWORD(v5) = -2147024774;
  v9 = 4294967294LL;
  if ( v8 > 0xFFFFFFFE || (v5 = 0LL, v8 <= v7) )
  {
    if ( (v5 & 0x80000000) == 0LL )
    {
LABEL_23:
      v14 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = v14 + 1;
      v15 = (LPMALLOC *)(*((_QWORD *)this + 6) + 8 * v14);
      if ( v15 )
      {
        *v15 = 0LL;
        if ( v15 != &ppMalloc )
        {
          *v15 = (LPMALLOC)a2;
          a2 = 0LL;
        }
      }
    }
  }
  else
  {
    v10 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      goto LABEL_34;
    }
    if ( v7 > 0x1000 )
    {
      v10 = v7 + 4096;
    }
    v11 = v8;
    if ( v8 <= v10 )
    {
      v11 = v10;
    }
    if ( v11 <= 0xFFFFFFFE )
    {
      v9 = v10;
      if ( v8 > v10 )
      {
        v9 = v8;
      }
    }
    v12 = 8 * v9;
    if ( is_mul_ok(v9, 8uLL) )
    {
      v13 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 6), 8 * v9);
      if ( v13 )
      {
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v5 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v13);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        if ( v5 > v12 )
        {
          memset_0(&v13[v12], 0, v5 - v12);
        }
        LODWORD(v5) = 0;
        *((_QWORD *)this + 9) = v9;
        *((_QWORD *)this + 6) = v13;
        goto LABEL_23;
      }
      LODWORD(v5) = -2147024882;
    }
    else
    {
LABEL_34:
      LODWORD(v5) = -2147024362;
    }
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( (v5 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    return (unsigned int)v5;
  }
  else
  {
    PostMessageW(*((HWND *)this + 5), 0x401u, 0LL, 0LL);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    return 0LL;
  }
}
