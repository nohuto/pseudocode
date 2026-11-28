/*
 * XREFs of ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1801F8084
 * Callers:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1801F6C5C (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEA_W@?$unique_ptr@$$BY0A@_WU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEA_W@Z @ 0x1801F43EC (--$reset@PEA_W@-$unique_ptr@$$BY0A@_WU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::EnsureCapacity(const void **this, const void *a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > this[66] )
  {
    v4 = (void *)SRCache_AllocStringBuffer((unsigned int)a2);
    v5 = (__int64)v4;
    if ( !v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193,
        (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    memcpy_0(v4, this[67], 2LL * (_QWORD)this[66]);
    wistd::unique_ptr<wchar_t [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<wchar_t *>(
      (__int64 *)this,
      v5);
    this[67] = *this;
    this[66] = a2;
  }
  return 0LL;
}
