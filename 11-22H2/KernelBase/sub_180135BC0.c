/*
 * XREFs of sub_180135BC0 @ 0x180135BC0
 * Callers:
 *     sub_1800233CC @ 0x1800233CC (sub_1800233CC.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 */

int __fastcall sub_180135BC0(PCWSTR *a1, __int64 a2)
{
  PCWSTR v2; // rax
  PWSTR v5; // rax

  v2 = *a1;
  if ( **a1 == 64 )
  {
    *(_QWORD *)(a2 + 24) = v2;
    v5 = StrChrW(*a1, 0x2Fu);
    if ( v5 )
    {
      *(_DWORD *)a2 |= 0x100u;
      *v5 = 0;
      v2 = v5 + 1;
      *a1 = v2;
    }
    else
    {
      LODWORD(v2) = lstrlenW(*a1);
      *a1 += (int)v2;
    }
  }
  return (int)v2;
}
