/*
 * XREFs of CreateAppContainerToken @ 0x1800058A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall CreateAppContainerToken(void *a1)
{
  int v1; // eax

  v1 = sub_180005B08(a1);
  if ( v1 >= 0 )
    return 1LL;
  sub_18002BF60((unsigned int)v1);
  return 0LL;
}
