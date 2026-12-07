/*
 * XREFs of Controller_QuerySupportedDSMs
 * Callers:
 *     Controller_Create
 * Callees:
 *     Controller_ExecuteDSM
 */

unsigned __int64 __fastcall Controller_QuerySupportedDSMs(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( (Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_ENABLE_KBL_WORKAROUNDS, 1, 0, 0LL, 0) & 7) == 7 )
  {
    *(_BYTE *)(a1 + 1201) = 1;
  }
  result = Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_SEND_PORTSC_VALUES, 1, 0, 0LL, 0) & 3;
  if ( (_BYTE)result == 3 )
  {
    *(_BYTE *)(a1 + 1200) = 1;
  }
  return result;
}
