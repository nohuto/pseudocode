/*
 * XREFs of _freea
 * Callers:
 *     ?TsSessionRefreshUserSid@@YAJPEAVTSSession@@@Z
 * Callees:
 *     <none>
 */

void __cdecl freea(void *Memory)
{
  _DWORD *v1; // rcx

  if ( Memory )
  {
    v1 = (char *)Memory - 16;
    if ( *v1 == 56797 )
    {
      free(v1);
    }
  }
}
