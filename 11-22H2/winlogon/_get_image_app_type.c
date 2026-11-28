/*
 * XREFs of _get_image_app_type @ 0x140043168
 * Callers:
 *     pre_c_init @ 0x1400427B0 (pre_c_init.c)
 * Callees:
 *     RtlpImageNtHeader @ 0x14004310C (RtlpImageNtHeader.c)
 */

__int64 __fastcall get_image_app_type(unsigned int a1)
{
  HMODULE ModuleHandleW; // rax
  _DWORD *v3; // rax

  ModuleHandleW = GetModuleHandleW(0LL);
  if ( ModuleHandleW )
  {
    v3 = RtlpImageNtHeader((__int64)ModuleHandleW);
    if ( v3 )
    {
      if ( *((_WORD *)v3 + 46) == 2 )
        return 2LL;
      if ( *((_WORD *)v3 + 46) == 3 )
        return 1;
    }
  }
  return a1;
}
