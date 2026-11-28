/*
 * XREFs of sub_180085AC4 @ 0x180085AC4
 * Callers:
 *     sub_180004920 @ 0x180004920 (sub_180004920.c)
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_1800FEFD6 @ 0x1800FEFD6 (sub_1800FEFD6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180085AC4(void *a1, int a2, _DWORD *a3, _PS_PKG_CLAIM *a4, unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // r8d
  _DWORD *v10; // rax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    v9 = 0;
    a4->Flags = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
      return v9;
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    if ( (*(_BYTE *)a5 & 8) != 0 )
    {
      v10 = &unk_1802CD244;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v10 = &unk_1802CD240;
    }
    else if ( (a4->Flags & 0x4000) != 0 )
    {
      v10 = &unk_1802CD248;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = &unk_1802CD224;
    }
    else if ( (a4->Flags & 0x40400) != 0 )
    {
      v10 = &unk_1802CD234;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = &unk_1802CD238;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = &unk_1802CD230;
    }
    else if ( (a4->Flags & 0x1000) != 0 )
    {
      v10 = &unk_1802CD23C;
    }
    else
    {
      v10 = &unk_1802CD22C;
      if ( (a4->Flags & 8) == 0 )
        v10 = &unk_1802CD220;
    }
  }
  else
  {
    v10 = &unk_1802CD228;
  }
  *a3 = v10[11 * (a2 - 1)];
  return v9;
}
