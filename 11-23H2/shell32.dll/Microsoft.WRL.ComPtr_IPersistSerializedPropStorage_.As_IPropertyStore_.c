/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
