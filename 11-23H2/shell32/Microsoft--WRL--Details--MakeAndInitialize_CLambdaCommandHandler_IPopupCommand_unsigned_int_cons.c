/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1806BA6B0
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1806BAC60 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180161D38 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18065219C (--1-$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1806BA794 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78e.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1806BA860 (--0CLambdaCommandHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4)
{
  void *v8; // rax
  int v9; // ebx
  CLambdaCommandHandler *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  CLambdaCommandHandler *v13; // rdi
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CLambdaCommandHandler::CLambdaCommandHandler((CLambdaCommandHandler *)v8);
    v11 = *a3;
    v12 = *a2;
    v16 = 0LL;
    v13 = v10;
    v9 = CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___(
           v10,
           v12,
           v11,
           a4,
           v10);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(CLambdaCommandHandler *, GUID *, _QWORD *))v13)(
             v13,
             &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
             a1);
      (*(void (__fastcall **)(CLambdaCommandHandler *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<CLambdaCommandHandler>::~ComPtr<CLambdaCommandHandler>(v15);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v16);
  return (unsigned int)v9;
}
