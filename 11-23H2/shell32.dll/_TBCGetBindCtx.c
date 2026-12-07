/*
 * XREFs of _TBCGetBindCtx
 * Callers:
 *     TBCContainsObject
 *     TBCRegisterObjectParam
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?Release@CThreadBindCtx@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TBCGetBindCtx(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // edi
  unsigned int *v5; // rax
  DWORD *v6; // rax
  volatile signed __int32 *Value; // rax
  CThreadBindCtx *v8; // rax
  __int64 v9; // rcx
  CThreadBindCtx *v10; // rbx
  LPBC v11; // rcx
  DWORD *v12; // rax
  LPBC ppbc; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147418113;
  *a2 = 0LL;
  v5 = (unsigned int *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)();
  if ( (int)DelayAllocateTLS(v5, L"ThreadBindCtx") >= 0 )
  {
    v6 = (DWORD *)((__int64 (*)(void))Global_WindowsStorage_dwThreadBindCtx)();
    Value = (volatile signed __int32 *)TlsGetValue(*v6);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v8 = (CThreadBindCtx *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v8;
        if ( v8 )
        {
          v11 = ppbc;
          *(_QWORD *)v8 = &CThreadBindCtx::`vftable';
          *((_DWORD *)v8 + 2) = 1;
          *((_QWORD *)v8 + 2) = v11;
          ((void (__fastcall *)(LPBC))v11->lpVtbl->AddRef)(v11);
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          v12 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(v9);
          if ( TlsSetValue(*v12, v10) )
          {
            *a2 = v10;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v10);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}
