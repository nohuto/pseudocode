/*
 * XREFs of ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 * Callers:
 *     __lambda_6825ce5d1ace0209a4941c0102e86eff_::operator()_::_1_::dtor$0
 *     _CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor$0
 *     _CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor$1
 *     _s_DrawGlyph_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DeleteObject(v1);
  }
  return (int)v1;
}
