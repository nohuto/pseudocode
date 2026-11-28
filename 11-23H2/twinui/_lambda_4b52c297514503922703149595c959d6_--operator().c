/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1803649D8
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::Invoke @ 0x180364DA0 (UIThreadInvoker--InvokeHelper__lambda_4b52c297514503922703149595c959d6___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D2F0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364C54 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::operator()(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 *v3; // rbx
  __int64 v4; // rax
  CAgileObjectContainer *v5; // rbx
  const struct _GUID *v6; // rdx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v9 = 0LL;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v9,
                     &v8);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 1),
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v3,
              0) >= 0 )
  {
    v4 = *a1;
    v8 = 0LL;
    v5 = *(CAgileObjectContainer **)(v4 + 136);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( CAgileObjectContainer::AutoQueryInterface(v5, v6, &v8) >= 0 )
    {
      LOBYTE(v2) = *((_DWORD *)a1 + 6) == 1;
      (*(void (__fastcall **)(void *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        v9,
        a1[2],
        v2,
        a1[4]);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
}
