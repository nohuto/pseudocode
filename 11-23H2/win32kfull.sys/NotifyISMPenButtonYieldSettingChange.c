/*
 * XREFs of ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

void NotifyISMPenButtonYieldSettingChange(void)
{
  int v0; // [rsp+30h] [rbp+8h] BYREF
  BOOL v1; // [rsp+34h] [rbp+Ch]

  v0 = 2;
  v1 = (HIDWORD(gpdwCPUserPreferencesMask) & 0x200) == 0;
  SendMessageTo(16LL, (__int64)&v0, 8LL);
}
