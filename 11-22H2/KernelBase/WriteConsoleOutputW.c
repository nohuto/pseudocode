/*
 * XREFs of WriteConsoleOutputW @ 0x1800ADD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 */

BOOL __stdcall WriteConsoleOutputW(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, char))sub_1800ADD74)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpBuffer,
           dwBufferSize,
           dwBufferCoord,
           (__int64)lpWriteRegion,
           1);
}
