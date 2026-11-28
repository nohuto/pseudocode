/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A5EE2
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___ @ 0x18010FB98 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___ @ 0x1801B60EC (IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___.c)
 *     ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x180410A2C (-IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a2);
  return v4(v3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
}
