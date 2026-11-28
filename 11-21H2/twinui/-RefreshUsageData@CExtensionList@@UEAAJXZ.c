/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180403770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180402420 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x180402510 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180405A0C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  int Count; // ebx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Count = CExtensionList::GetCount(this + 2, &v5);
  if ( Count >= 0 )
  {
    while ( v2 < v5 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      Count = CExtensionList::GetAt(this + 2, v2, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5, &v6);
      if ( Count >= 0 )
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      ++v2;
      if ( Count < 0 )
        return (unsigned int)Count;
    }
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
  }
  return (unsigned int)Count;
}
