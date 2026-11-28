/*
 * XREFs of sub_1C00339BC @ 0x1C00339BC
 * Callers:
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C00356AC @ 0x1C00356AC (sub_1C00356AC.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C00339BC(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_DWORD *)(a1 + 60) == 2 )
  {
    result = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 0);
    *(_DWORD *)(a1 + 60) = 1;
  }
  return result;
}
