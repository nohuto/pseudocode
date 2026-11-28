/*
 * XREFs of sub_180134D74 @ 0x180134D74
 * Callers:
 *     sub_180134C14 @ 0x180134C14 (sub_180134C14.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180135B38 @ 0x180135B38 (sub_180135B38.c)
 */

__int64 __fastcall sub_180134D74(unsigned int *a1, int *a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // r8d
  __int64 v8; // rax
  int v9; // eax
  const WCHAR *v10; // r9
  int v11; // edx
  int v12; // ecx
  int v13; // ecx

  result = *a1;
  v5 = *a2;
  if ( (result & 0x100) != 0 )
  {
    if ( (*a2 & 0x200) != 0 && (*a1 & 0x200) == 0 )
    {
      v8 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *a2 & 0xF00;
      *(_QWORD *)(a3 + 32) = v8;
      *(_DWORD *)(a3 + 40) = 1;
      *(_QWORD *)(a3 + 48) = *((_QWORD *)a1 + 4);
      *(_DWORD *)(a3 + 56) = a1[10];
      v9 = *a1 & 0xF000;
    }
    else
    {
      *(_QWORD *)(a3 + 32) = *((_QWORD *)a1 + 4);
      *(_DWORD *)(a3 + 40) = a1[10];
      v9 = *a1 & 0xFF00;
    }
    *(_DWORD *)a3 |= v9;
    result = (__int64)memset(a2, 0, 0x50uLL);
  }
  else if ( (v5 & 0x100) != 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a2 + 4);
    v11 = a2[10];
    v12 = *(_DWORD *)a3 | v5 & 0xF00;
    *(_DWORD *)a3 = v12;
    *(_QWORD *)(a3 + 32) = v10;
    *(_DWORD *)(a3 + 40) = v11;
    if ( a1[10] || (*a1 & 0x400) != 0 )
    {
      *(_QWORD *)(a3 + 48) = *((_QWORD *)a1 + 4);
      *(_DWORD *)(a3 + 56) = a1[10];
      result = v12 | *a1 & 0xF000;
      *(_DWORD *)a3 = result;
      if ( (v5 & 0x1000) == 0 )
      {
        result = sub_180135B38(v10);
        if ( result )
        {
          if ( *(_WORD *)result != 46 || *(_WORD *)(result + 2) != 46 || *(_WORD *)(result + 4) )
          {
            if ( (*a1 & 0x400) != 0 )
              *(_DWORD *)a3 |= 0x1000u;
            *(_WORD *)result = 8;
          }
        }
      }
    }
    else
    {
      *(_DWORD *)a3 = v12 | v5 & 0xF000;
    }
  }
  else if ( a1[10] )
  {
    *(_QWORD *)(a3 + 32) = *((_QWORD *)a1 + 4);
    *(_DWORD *)(a3 + 40) = a1[10];
    result = *a1 & 0xFF00;
    *(_DWORD *)a3 |= result;
  }
  else
  {
    v13 = a2[10];
    if ( v13 )
    {
      result = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *a2 & 0xFF00;
      *(_QWORD *)(a3 + 32) = result;
      *(_DWORD *)(a3 + 40) = v13;
    }
  }
  if ( a1[10] )
    return (__int64)memset(a2, 0, 0x50uLL);
  return result;
}
