/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1803B7690
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, char **a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = 1;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, L"MSAutoRun", 9uLL, v8, a3);
  return v3;
}
