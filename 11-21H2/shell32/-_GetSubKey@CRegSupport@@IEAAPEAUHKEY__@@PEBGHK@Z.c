/*
 * XREFs of ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1804C1EC8
 * Callers:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1804C1980 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z @ 0x1804C1AA0 (-RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1804C1B90 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1804C1BF0 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1804C1CB0 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z @ 0x1804C2060 (-_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1804C1F8C (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1804C1FFC (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 */

HKEY __fastcall CRegSupport::_GetSubKey(
        CRegSupport *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  HKEY v8; // rbx
  HKEY v9; // rax
  HKEY v10; // rdi
  unsigned int v11; // r8d
  HKEY Key; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, a3);
  v10 = v9;
  if ( a4 == -1 )
    a4 = *((_DWORD *)this + 7);
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v11 = *((_DWORD *)this + 10);
      if ( a3 )
        Key = CRegSupport::_RegCreateKeyExHelper(v9, a2, v11, a4);
      else
        Key = CRegSupport::_RegOpenKeyExHelper(v9, a2, v11);
      v8 = Key;
      (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v10);
    }
    else
    {
      return v9;
    }
  }
  return v8;
}
