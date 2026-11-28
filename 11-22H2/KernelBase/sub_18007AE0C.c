/*
 * XREFs of sub_18007AE0C @ 0x18007AE0C
 * Callers:
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_180041D28 @ 0x180041D28 (sub_180041D28.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007AE0C(void *a1, int a2, _DWORD *a3, _PS_PKG_CLAIM *a4, unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // r8d
  _DWORD *v10; // rax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    v9 = 0;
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
