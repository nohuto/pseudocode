/*
 * XREFs of ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x1801516F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180157B10 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::SyncAssoc(CActionExecutionBroker *this, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SyncActionProtocolSettings(StringRawBuffer);
  return 0LL;
}
