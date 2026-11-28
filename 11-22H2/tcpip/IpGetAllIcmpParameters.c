/*
 * XREFs of IpGetAllIcmpParameters @ 0x1C00B7560
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

__int64 __fastcall IpGetAllIcmpParameters(__int64 *a1)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdx
  void *v5; // rcx
  int v7; // ecx

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = *(_QWORD *)(v1 + 32);
  if ( v3 && (v7 = v3 - 1) != 0 )
  {
    if ( v7 == 1 )
      return 2147483674LL;
    else
      return 3221225485LL;
  }
  else
  {
    *((_DWORD *)a1 + 12) = 0;
    v5 = (void *)a1[7];
    if ( v5 )
    {
      *((_DWORD *)a1 + 16) = 2064;
      memmove(v5, (const void *)(v4 + 20240), 0x810uLL);
    }
    *((_DWORD *)a1 + 20) = 0;
    return 0LL;
  }
}
