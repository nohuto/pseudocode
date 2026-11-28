/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2db3897e18f161b6a2109038c2a61c3c___ @ 0x1801B1DDC
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801BD1E0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_ @ 0x1801B319C (_lambda_2db3897e18f161b6a2109038c2a61c3c_--_lambda_2db3897e18f161b6a2109038c2a61c3c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2db3897e18f161b6a2109038c2a61c3c___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_(v7 + 2, a4);
    *v7 = &off_18045F028;
  }
  else
  {
    v7 = 0LL;
  }
  v10[0] = (__int64)v7;
  v8 = SHTaskPoolQueueTask(1LL, 2LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
