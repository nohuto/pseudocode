/*
 * XREFs of ??0Frag@re2@@QEAA@XZ @ 0x1802C99A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

re2::Frag *__fastcall re2::Frag::Frag(re2::Frag *this)
{
  re2::Frag *result; // rax

  *(_DWORD *)this = 0;
  result = this;
  *((_DWORD *)this + 1) = 0;
  return result;
}
