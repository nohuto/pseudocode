/*
 * XREFs of CreateAppContainerToken @ 0x1800058A0
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  int LowBox; // eax

  LowBox = BasepCreateLowBox(a1);
  if ( LowBox >= 0 )
    return 1LL;
  BaseSetLastNTError((unsigned int)LowBox);
  return 0LL;
}
