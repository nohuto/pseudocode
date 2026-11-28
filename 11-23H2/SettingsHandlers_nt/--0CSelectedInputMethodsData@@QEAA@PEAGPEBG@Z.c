/*
 * XREFs of ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x1800C0644
 * Callers:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EB90C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::CSelectedInputMethodsData(
        CSelectedInputMethodsData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  *(_BYTE *)this = 1;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  _o_wcscpy_s((char *)this + 2, 261LL, a2);
  *((_WORD *)this + 262) = 0;
  if ( a3 )
    _o_wcscpy_s((char *)this + 524, 256LL, a3);
  return this;
}
