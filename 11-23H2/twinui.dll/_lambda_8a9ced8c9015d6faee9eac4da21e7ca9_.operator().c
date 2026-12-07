/*
 * XREFs of _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()
 * Callers:
 *     _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()(__int64 *a1, __int64 a2)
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
                (__int64)&IID_IImmersiveAccountsSettings,
                (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                (__int64)&v5) >= 0 )
    {
      v3 = *v5;
      if ( *(_BYTE *)(a2 + 8) )
      {
        (*(void (__fastcall **)(__int64 *, _QWORD, GUID *))(v3 + 88))(v5, *(unsigned int *)(a2 + 12), &GUID_NULL);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *))(v3 + 96))(
          v5,
          *(unsigned int *)(a2 + 12),
          0LL,
          &GUID_NULL);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  }
  operator delete(a2);
  return 0LL;
}
