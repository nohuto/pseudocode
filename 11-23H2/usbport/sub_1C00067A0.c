/*
 * XREFs of sub_1C00067A0 @ 0x1C00067A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 */

__int64 __fastcall sub_1C00067A0(_DWORD **a1, _IRP *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  v2 = -1;
  v3 = *a1[8];
  if ( v3 == 1329874504 )
  {
    return (unsigned int)sub_1C00067E0(a1, a2);
  }
  else
  {
    if ( v3 != 1329877074 )
      return v2;
    return (unsigned int)sub_1C0014D90((PDEVICE_OBJECT)a1);
  }
}
