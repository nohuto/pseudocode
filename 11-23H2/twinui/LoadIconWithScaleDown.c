/*
 * XREFs of LoadIconWithScaleDown @ 0x18014ABF0
 * Callers:
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x18037205C (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x18037809C (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18038E830 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180549D90;
  if ( qword_180549D90 == -1 )
  {
    GetProcFromComCtl32(&qword_180549D90, 381LL, *(_QWORD *)&cx);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180549D90;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
