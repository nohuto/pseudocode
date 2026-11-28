/*
 * XREFs of DllUnload @ 0x1C003B230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0033BD8 @ 0x1C0033BD8 (sub_1C0033BD8.c)
 *     sub_1C0042C10 @ 0x1C0042C10 (sub_1C0042C10.c)
 */

__int64 DllUnload()
{
  sub_1C0042C10();
  sub_1C0033BD8((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)P);
  sub_1C0033BD8((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)qword_1C00497C0);
  sub_1C0033BD8((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)qword_1C00497C8);
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  _InterlockedExchange(&dword_1C00497E0, 0);
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
  }
  return 0LL;
}
