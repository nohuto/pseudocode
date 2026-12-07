/*
 * XREFs of ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 * Callers:
 *     DWP_SetHotKey
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

struct tagWND ***__fastcall HotKeyHelper(struct tagWND *a1, __int64 a2, __int64 a3)
{
  struct tagWND ***result; // rax
  struct tagWND **v5; // rdx

  for ( result = (struct tagWND ***)(SGDGetUserSessionState(a1, a2, a3) + 12728); ; result = (struct tagWND ***)(v5 + 2) )
  {
    v5 = *result;
    if ( !*result || *v5 == a1 )
    {
      break;
    }
  }
  return result;
}
