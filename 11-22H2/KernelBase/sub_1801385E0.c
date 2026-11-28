/*
 * XREFs of sub_1801385E0 @ 0x1801385E0
 * Callers:
 *     sub_1800D8770 @ 0x1800D8770 (sub_1800D8770.c)
 *     sub_180138740 @ 0x180138740 (sub_180138740.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801385E0(__int64 a1)
{
  __int64 (__fastcall **v1)(); // rax
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  v1 = off_180284F88;
  *(_QWORD *)a1 = off_180284F88;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
    LODWORD(v1) = EventUnregister_0(v3);
  }
  return (int)v1;
}
