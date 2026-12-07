/*
 * XREFs of ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 * Callers:
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callees:
 *     ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

int *__fastcall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(const void **a1, unsigned int a2)
{
  int *result; // rax
  __int64 v3; // r8
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  result = (int *)*a1;
  v3 = a2;
  if ( *((_DWORD *)*a1 - 4) > (signed int)a2 )
  {
    v3 = (unsigned int)*(result - 4);
  }
  if ( *(result - 2) > 1 )
  {
    return (int *)ATL::CSimpleStringT<unsigned short,0>::Fork(a1, v3, v3, (__int64)a1);
  }
  v5 = *(result - 3);
  if ( v5 < (int)v3 )
  {
    if ( v5 <= 0x40000000 )
    {
      v6 = v5 / 2;
    }
    else
    {
      v6 = 0x100000;
    }
    v7 = v5 + v6;
    if ( v7 >= (int)v3 )
    {
      LODWORD(v3) = v7;
    }
    return (int *)ATL::CSimpleStringT<unsigned short,0>::Reallocate((__int64 *)a1, v3);
  }
  return result;
}
