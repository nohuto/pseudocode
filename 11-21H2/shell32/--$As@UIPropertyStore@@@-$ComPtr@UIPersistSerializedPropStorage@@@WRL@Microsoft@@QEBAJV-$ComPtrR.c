/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028FD6C
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_5890c62b46ab62914054dda0080bb14a___ @ 0x18028FDC8 (IterateOverStorageProviderCustomStatesPropDesc__lambda_5890c62b46ab62914054dda0080bb14a___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___ @ 0x18035BF6C (IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(a2);
  return v4(v3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
}
