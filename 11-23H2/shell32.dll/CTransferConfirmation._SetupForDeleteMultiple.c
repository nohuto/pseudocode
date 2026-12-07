/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

__int64 __fastcall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  char v4[80]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas64(*((unsigned int *)this + 17), v4, 0x28u);
  LocalFree(*((HLOCAL *)this + 28));
  return SHFormatMessageArgAlloc(1280, *((const void **)this + 25), 0, 0, (WCHAR *)this + 112, v4);
}
