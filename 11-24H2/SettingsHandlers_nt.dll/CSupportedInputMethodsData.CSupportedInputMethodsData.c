/*
 * XREFs of ??0CSupportedInputMethodsData@@QEAA@PEBG@Z
 * Callers:
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 * Callees:
 *     <none>
 */

CSupportedInputMethodsData *__fastcall CSupportedInputMethodsData::CSupportedInputMethodsData(
        CSupportedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  *((_QWORD *)this + 64) = 0LL;
  *((_BYTE *)this + 520) = 0;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  _o_wcscpy_s((__int64)this, 256LL, (__int64)a2);
  return this;
}
