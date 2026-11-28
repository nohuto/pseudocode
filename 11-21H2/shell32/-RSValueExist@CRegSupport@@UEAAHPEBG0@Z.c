/*
 * XREFs of ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1804C1BF0
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18052A7A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1804C1EC8 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

__int64 __fastcall CRegSupport::RSValueExist(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  HKEY SubKey; // rax
  HKEY v7; // rsi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    LOBYTE(v5) = RegQueryValueExW(SubKey, a3, 0LL, 0LL, 0LL, 0LL) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
