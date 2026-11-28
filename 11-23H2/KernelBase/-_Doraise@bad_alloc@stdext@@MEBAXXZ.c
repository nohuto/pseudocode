/*
 * XREFs of ?_Doraise@bad_alloc@stdext@@MEBAXXZ @ 0x1800DDA20
 * Callers:
 *     <none>
 * Callees:
 *     _invoke_watson @ 0x1800DFFB8 (_invoke_watson.c)
 */

void __fastcall __noreturn stdext::bad_alloc::_Doraise(
        const wchar_t *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4)
{
  uintptr_t v4; // [rsp+20h] [rbp-18h]

  invoke_watson(this, a2, a3, a4, v4);
}
