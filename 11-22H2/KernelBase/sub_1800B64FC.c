/*
 * XREFs of sub_1800B64FC @ 0x1800B64FC
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     SubscribeFeatureUsageFlush @ 0x180083750 (SubscribeFeatureUsageFlush.c)
 *     sub_1800B6660 @ 0x1800B6660 (sub_1800B6660.c)
 *     sub_1800B6A70 @ 0x1800B6A70 (sub_1800B6A70.c)
 */

__int64 sub_1800B64FC()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax

  v0 = 0;
  if ( dword_1803838B8 )
    return 0LL;
  dword_1803838B8 = 1;
  for ( i = &off_180366860; ; i = (int **)(v2 + 56) )
  {
    v2 = (_BYTE *)sub_1800B6660(i);
    if ( !v2 )
      break;
    if ( !v2[29] && !v2[30] && !v2[28] )
    {
      if ( (unsigned int)sub_1800B6A70(sub_1800B6740, 0LL) )
      {
        qword_1803838B0 = 0LL;
      }
      else
      {
        v0 = 1;
        qword_1803834F8 = (__int64)sub_1800B6650;
        qword_1803834D0 = (__int64)sub_1800B6B50;
        qword_1803834C8 = (__int64)sub_1800B66F0;
        dword_180383B90 = 1;
      }
      break;
    }
  }
  qword_1803834F0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))sub_1800B6A00;
  if ( qword_1803834E0 )
    return 0LL;
  SubscribeFeatureUsageFlush(&qword_1803834E0, (__int64)sub_1800B6690);
  if ( qword_1803834E0 )
    return 0LL;
  else
    return v0 == 0 ? 0xC0000001 : 0;
}
