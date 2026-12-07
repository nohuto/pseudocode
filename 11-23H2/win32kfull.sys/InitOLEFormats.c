/*
 * XREFs of InitOLEFormats
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 InitOLEFormats()
{
  char v0; // dl
  int v1; // ebx
  __int64 *i; // rdi

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v0 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v0 = 0;
  }
  if ( v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      13LL,
      4u,
      3u,
      0xDu,
      (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids);
  }
  v1 = 0;
  for ( i = (__int64 *)off_1C030E5C0; (unsigned __int16)UserAddAtomEx(*i, 1LL, 2LL); ++i )
  {
    if ( (unsigned int)++v1 >= 0x15 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
