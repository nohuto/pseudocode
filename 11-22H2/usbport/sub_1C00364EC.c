/*
 * XREFs of sub_1C00364EC @ 0x1C00364EC
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0017948 @ 0x1C0017948 (sub_1C0017948.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C003704C @ 0x1C003704C (sub_1C003704C.c)
 */

__int64 __fastcall sub_1C00364EC(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _DWORD *v2; // rax
  ULONG_PTR v3; // rsi
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F445052u);
  v2 = sub_1C0017948(*(_QWORD *)(v1 + 16));
  *(_QWORD *)(v1 + 1024) = v2;
  v3 = (ULONG_PTR)v2;
  if ( v2 )
  {
    v5 = sub_1C003704C(*(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 1048), v2);
    v6 = *(_QWORD *)(v1 + 16);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1C0010CBC(v6, v3, 4, 12);
      sub_1C001A11C(*(_QWORD *)(v1 + 16), v3, 12);
      *(_QWORD *)(v1 + 1024) = 0LL;
    }
    else
    {
      sub_1C0010CBC(v6, v3, 4, 13);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
