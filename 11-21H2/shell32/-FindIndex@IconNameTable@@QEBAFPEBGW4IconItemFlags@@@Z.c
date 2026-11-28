/*
 * XREFs of ?FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z @ 0x1800D3660
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D3130 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconNameTable::FindIndex(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned __int16 v3; // bx

  v3 = 0;
  if ( *(__int16 *)(a1 + 16) <= 0 )
    return 0xFFFFLL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * (__int16)v3) != a3
       || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 24) + 8LL * (__int16)v3), -1, a2, -1, 1) != 2 )
  {
    if ( ++v3 >= *(_WORD *)(a1 + 16) )
      return 0xFFFFLL;
  }
  return v3;
}
