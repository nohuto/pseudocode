/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x18040FC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180073654 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(LPCWSTR *this, const unsigned __int16 *a2)
{
  int v4; // edi
  struct IRecycleBin *v5; // rbx
  struct IRecycleBin *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (*(__int64 (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *))(*(_QWORD *)v7 + 128LL))(v7, a2);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
