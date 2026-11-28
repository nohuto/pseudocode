/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1803D2D84
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803CF470 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429D0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4WeakRef@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803183D8 (--4WeakRef@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$AsWeak@UIAsyncInfo@@@WRL@Microsoft@@YAJPEAUIAsyncInfo@@PEAVWeakRef@01@@Z @ 0x1803CCF34 (--$AsWeak@UIAsyncInfo@@@WRL@Microsoft@@YAJPEAUIAsyncInfo@@PEAVWeakRef@01@@Z.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1803D065C (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1803D5E08 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  int v5; // esi
  int CallerOwnerWindow; // ebx
  __int64 *v9; // r14
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 8) & 2;
  CallerOwnerWindow = a3;
  if ( a3 >= 0 && !a2 )
  {
    v9 = (__int64 *)(a1 + 24);
    v14 = (__int64 *)(a1 + 24);
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
    CallerOwnerWindow = Microsoft::WRL::AsWeak<IAsyncInfo>(*a4, v10);
    if ( CallerOwnerWindow >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      if ( v11 )
        Microsoft::WRL::WeakRef::operator=((__int64 *)(v11 + 88), v9);
      if ( !*(_QWORD *)a1 )
      {
        CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(
                              (*(_DWORD *)(a1 + 8) & 8) != 0,
                              (HWND *)a1);
        if ( CallerOwnerWindow < 0 )
        {
          if ( !v5 )
            goto LABEL_13;
          CallerOwnerWindow = 0;
        }
      }
      if ( !v5 )
      {
        CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
        if ( CallerOwnerWindow >= 0 )
          CallerOwnerWindow = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
      }
    }
  }
LABEL_13:
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 && (CallerOwnerWindow < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 8) + 32LL))(v12 + 8);
  return (unsigned int)CallerOwnerWindow;
}
