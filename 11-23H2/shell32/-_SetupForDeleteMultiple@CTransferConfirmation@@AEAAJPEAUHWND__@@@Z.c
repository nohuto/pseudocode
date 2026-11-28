/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EAD00
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804E9EC4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180062B44 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHFormatMessageArgAlloc @ 0x1801DD82C (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  unsigned __int16 v4[40]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas64(*((unsigned int *)this + 17), v4, 0x28u);
  LocalFree(*((HLOCAL *)this + 28));
  return SHFormatMessageArgAlloc(1280, *((const void **)this + 25), 0, 0, (WCHAR *)this + 112, v4);
}
