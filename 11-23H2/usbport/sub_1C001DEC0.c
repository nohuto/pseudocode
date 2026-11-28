/*
 * XREFs of sub_1C001DEC0 @ 0x1C001DEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

NTSTATUS __fastcall sub_1C001DEC0(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  sub_1C00117B0(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  *((_DWORD *)UserData + 3) = 0;
  *(_QWORD *)UserData = a1 - 1184;
  *((_DWORD *)UserData + 2) = 20;
  return EtwWrite(RegHandle, a2, a3, a4, UserData);
}
