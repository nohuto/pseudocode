/*
 * XREFs of sub_180024158 @ 0x180024158
 * Callers:
 *     sub_1800233CC @ 0x1800233CC (sub_1800233CC.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 */

int __fastcall sub_180024158(LPCWSTR *a1, __int64 a2)
{
  LPCWSTR v2; // rax
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rcx
  PWSTR v6; // rax

  v2 = *a1;
  if ( **a1 == 47 )
  {
    *(_DWORD *)a2 |= 0x100u;
    v4 = *a1 + 1;
    *a1 = v4;
    if ( *v4 == 47 )
    {
      v5 = v4 + 1;
      *(_QWORD *)(a2 + 24) = v5;
      v6 = StrChrW(v5, 0x2Fu);
      if ( v6 )
      {
        *v6 = 0;
        v2 = v6 + 1;
        *a1 = v2;
      }
      else
      {
        LODWORD(v2) = lstrlenW(*a1);
        *a1 += (int)v2;
      }
    }
  }
  else if ( *(_QWORD *)(a2 + 8) )
  {
    *(_DWORD *)a2 |= 1u;
  }
  return (int)v2;
}
