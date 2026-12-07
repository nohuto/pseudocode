/*
 * XREFs of ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v3, &GUID_4e7d2c69_8293_434f_b8ff_3ced373fe9cd, a2);
}
