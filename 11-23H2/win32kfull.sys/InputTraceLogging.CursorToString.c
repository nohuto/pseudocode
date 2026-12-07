/*
 * XREFs of ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 * Callers:
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     LockQCursor
 * Callees:
 *     ?CurIndexName@InputTraceLogging@@CAPEBDI@Z
 */

const char *__fastcall InputTraceLogging::CursorToString(struct tagCURSOR *a1)
{
  unsigned int v2; // ecx
  __int64 v4; // rdx
  struct tagCURSOR **i; // rax

  v2 = 0;
  if ( !a1 )
  {
    return "Empty";
  }
  v4 = 0LL;
  for ( i = (struct tagCURSOR **)((char *)&gasyscur + 8); *i != a1; i += 69 )
  {
    ++v2;
    if ( ++v4 >= 19 )
    {
      return "Custom";
    }
  }
  return InputTraceLogging::CurIndexName(v2);
}
