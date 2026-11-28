/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A6854
 * Callers:
 *     _lambda_b57a110bc72a512dc1538eff620c54b7_::operator() @ 0x1800BCEC8 (_lambda_b57a110bc72a512dc1538eff620c54b7_--operator().c)
 *     _lambda_b4408a38a4e0970ea02cd41acaea5a49_::operator() @ 0x1801A7B70 (_lambda_b4408a38a4e0970ea02cd41acaea5a49_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d, a2);
}
