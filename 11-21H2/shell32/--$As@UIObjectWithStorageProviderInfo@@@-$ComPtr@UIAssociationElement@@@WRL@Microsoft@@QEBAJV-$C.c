/*
 * XREFs of ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x180276F68
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F6EA0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B4FC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v3, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, a2);
}
