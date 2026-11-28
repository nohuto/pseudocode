/*
 * XREFs of sub_1800B0664 @ 0x1800B0664
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 *     FreeConsole @ 0x1800B05F0 (FreeConsole.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800B0664(__int64 a1)
{
  NTSTATUS result; // eax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  if ( *(_BYTE *)(a1 + 48) )
  {
    NtClose(*(HANDLE *)(a1 + 8));
    result = NtClose(*(HANDLE *)(a1 + 16));
  }
  if ( (*(_BYTE *)a1 & 7) != 0 )
  {
    v3 = *(void **)(a1 + 24);
    if ( v3 && (*(_BYTE *)a1 & 1) != 0 )
      result = NtClose(v3);
    v4 = *(void **)(a1 + 32);
    if ( v4 && (*(_BYTE *)a1 & 2) != 0 )
      result = NtClose(v4);
    v5 = *(void **)(a1 + 40);
    if ( v5 )
    {
      if ( (*(_BYTE *)a1 & 4) != 0 )
        return NtClose(v5);
    }
  }
  return result;
}
