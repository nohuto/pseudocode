/*
 * XREFs of PinAttributeForRestart
 * Callers:
 *     DoAction
 * Callees:
 *     NtfsPinStream
 *     OpenAttributeForRestart
 */

BOOLEAN __fastcall PinAttributeForRestart(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        PVOID *a5,
        PVOID *a6,
        __int64 **a7)
{
  LARGE_INTEGER v11; // r8
  __int64 v12; // r9

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11.QuadPart = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) > 0x1000u )
  {
    v12 = 4096 - (v11.LowPart & 0xFFF);
  }
  else if ( a4 )
  {
    v12 = a4;
  }
  else
  {
    v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  return NtfsPinStream((__int64)a1, (__int64)*a7, v11, v12, a5, a6);
}
