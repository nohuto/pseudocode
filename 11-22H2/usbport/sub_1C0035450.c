/*
 * XREFs of sub_1C0035450 @ 0x1C0035450
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 *     sub_1C0035418 @ 0x1C0035418 (sub_1C0035418.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0035450(__int64 a1, _DEVICE_OBJECT *a2, const GUID *a3)
{
  int v3; // r9d
  NTSTATUS v5; // r10d

  v3 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 0;
  }
  else
  {
    v5 = IoRegisterDeviceInterface(a2, a3, 0LL, (PUNICODE_STRING)(a1 + 960));
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 60) = 1;
  }
  return (unsigned int)v5;
}
