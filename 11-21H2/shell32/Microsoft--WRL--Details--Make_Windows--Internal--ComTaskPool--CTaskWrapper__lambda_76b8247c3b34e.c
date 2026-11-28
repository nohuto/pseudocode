/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440_____lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D02C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D1A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_76b8247c3b34e17c6f144378a055f440___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE78C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____ @ 0x180119EA0 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2cad.c)
 *     _lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440_ @ 0x18011D3B4 (_lambda_76b8247c3b34e17c6f144378a055f440_--_lambda_76b8247c3b34e17c6f144378a055f440_.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_76b8247c3b34e17c6f144378a055f440_____lambda_76b8247c3b34e17c6f144378a055f440___(
        volatile signed __int32 **a1,
        __int64 a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440_(v5 + 4, a2);
    *(_QWORD *)v5 = &off_18062A508;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    v7 = 0LL;
    *a1 = v5;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cadb98d77a304b57e5f073df1933b52_____(&v7);
  return a1;
}
