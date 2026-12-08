/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDPPopupCommand::get_Label(EDPPopupCommand *this, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 64) <= 0 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v5);
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( Buffer[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, Buffer, v7, v8, a2);
}
