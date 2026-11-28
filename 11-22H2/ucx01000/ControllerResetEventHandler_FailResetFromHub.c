/*
 * XREFs of ControllerResetEventHandler_FailResetFromHub @ 0x1C001E340
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x1C0014DBC (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetEventHandler_FailResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 344), -1073741810);
  return 0LL;
}
