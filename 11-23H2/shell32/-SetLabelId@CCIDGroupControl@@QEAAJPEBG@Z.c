/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CF476
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18051EAFC (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052EBB4 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053106C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1801DB79A (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r9
  HINSTANCE v9; // r9
  const unsigned __int16 *v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h]

  v2 = (char **)(this + 27);
  CoTaskMemFree(this[27]);
  *v2 = 0LL;
  result = 0LL;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v8, v11, v2);
    v10 = (const unsigned __int16 *)this[29];
    if ( v10 )
      return DUI_SetDescendentElementText((struct DirectUI::Element *)this, (const unsigned __int16 *)*v2, v10, v9);
  }
  return result;
}
