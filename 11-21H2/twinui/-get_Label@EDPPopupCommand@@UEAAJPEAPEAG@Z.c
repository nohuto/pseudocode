/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z @ 0x180360960
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall EDPPopupCommand::get_Label(EDPPopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  const char *v5; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 64) <= 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (unsigned int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v5);
  v7 = -1LL;
  do
    ++v7;
  while ( Buffer[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)Buffer, v7, v8, (void **)a2);
}
