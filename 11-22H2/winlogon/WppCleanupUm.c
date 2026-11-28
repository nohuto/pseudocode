/*
 * XREFs of WppCleanupUm @ 0x140039E48
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  CUser *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids();
        *((_QWORD *)v0 + 1) = 0LL;
      }
      v0 = *(CUser **)v0;
    }
    WPP_GLOBAL_Control = (CUser *)&WPP_GLOBAL_Control;
  }
  return result;
}
