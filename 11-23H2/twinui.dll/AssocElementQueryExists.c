/*
 * XREFs of ?AssocElementQueryExists@@YA_NPEBG0@Z
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall AssocElementQueryExists(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // r8
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  if ( (int)AssocElemCreateForClass(v5, a1, v6, &v8) >= 0 )
  {
    v3 = (*(int (__fastcall **)(void *, __int64, const unsigned __int16 *))(*(_QWORD *)v8 + 48LL))(v8, 17760256LL, a2) >= 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return v3;
}
