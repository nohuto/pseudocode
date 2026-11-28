/*
 * XREFs of ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z @ 0x1804C2060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1804C1EC8 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

_BOOL8 __fastcall CRegSupport::_SetGeneric(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int8 *a4,
        DWORD cbData,
        DWORD dwType,
        unsigned int a7)
{
  BOOL v9; // ebx
  HKEY SubKey; // rsi

  v9 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 1u, a7);
  if ( SubKey )
  {
    v9 = RegSetValueExW(SubKey, a3, 0, dwType, a4, cbData) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v9;
}
