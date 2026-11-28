/*
 * XREFs of ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z @ 0x140039120
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x140039154 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 */

WinlogonNotifyProvider *__fastcall WinlogonNotifyProvider::`scalar deleting destructor'(
        WinlogonNotifyProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
