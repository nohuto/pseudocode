/*
 * XREFs of PciNativeIdeInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNativeIdeInterface_Constructor(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  if ( a4 < 0x28u )
  {
    return 3221225473LL;
  }
  if ( a1[41] != 1 || a1[42] != 1 || (a1[43] & 0xA) != 0xA )
  {
    return 3221225488LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciNativeIdeInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciNativeIdeInterface_Dereference;
  *(_QWORD *)(a5 + 32) = PciNativeIdeInterface_InterruptControl;
  *(_DWORD *)a5 = 65576;
  return 0LL;
}
