/*
 * XREFs of ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x180547240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180547458 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 */

_BOOL8 __fastcall CRegSupport::_GetGeneric(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int *pcbData)
{
  BOOL v8; // ebx
  HKEY SubKey; // rsi

  v8 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  if ( SubKey )
  {
    v8 = SHQueryValueExW(SubKey, a3, 0LL, 0LL, a4, pcbData) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v8;
}
