/*
 * XREFs of CheckStagingArea
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CheckStagingArea()
{
  unsigned int v0; // ebx
  signed int LastError; // eax

  v0 = 0;
  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CCDBurn::_NotifyThreadProc, 0LL, 8u, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      return (unsigned int)LastError;
    }
  }
  return v0;
}
