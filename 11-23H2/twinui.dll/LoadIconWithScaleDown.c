/*
 * XREFs of LoadIconWithScaleDown
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180549D90;
  if ( qword_180549D90 == -1 )
  {
    GetProcFromComCtl32(&qword_180549D90, (const CHAR *)0x17D);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180549D90;
  }
  if ( v5 )
  {
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  }
  else
  {
    return -2147467259;
  }
}
