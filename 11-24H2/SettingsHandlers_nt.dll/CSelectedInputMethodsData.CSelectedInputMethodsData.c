/*
 * XREFs of ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z
 * Callers:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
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
  _o_wcscpy_s((__int64)this + 2, 261LL, (__int64)a2);
  *((_WORD *)this + 262) = 0;
  if ( a3 )
  {
    _o_wcscpy_s((__int64)this + 524, 256LL, (__int64)a3);
  }
  return this;
}
