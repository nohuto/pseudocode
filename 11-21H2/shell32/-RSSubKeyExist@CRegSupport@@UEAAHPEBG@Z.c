/*
 * XREFs of ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1804C1B90
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18051A414 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18052A7A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x18052CDA4 (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1804C1EC8 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

__int64 __fastcall CRegSupport::RSSubKeyExist(CRegSupport *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  HKEY SubKey; // rcx

  v3 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  if ( SubKey )
  {
    v3 = 1;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v3;
}
