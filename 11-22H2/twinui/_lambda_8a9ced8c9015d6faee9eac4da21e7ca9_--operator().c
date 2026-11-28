/*
 * XREFs of _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator() @ 0x1803727E0
 * Callers:
 *     _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_ @ 0x1803727D0 (_lambda_8a9ced8c9015d6faee9eac4da21e7ca9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()(__int64 *a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v5) >= 0 )
    {
      v3 = *v5;
      if ( a2[8] )
        (*(void (__fastcall **)(__int64 *, _QWORD, GUID *))(v3 + 88))(v5, *((unsigned int *)a2 + 3), &GUID_NULL);
      else
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *))(v3 + 96))(
          v5,
          *((unsigned int *)a2 + 3),
          0LL,
          &GUID_NULL);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  }
  operator delete(a2);
  return 0LL;
}
