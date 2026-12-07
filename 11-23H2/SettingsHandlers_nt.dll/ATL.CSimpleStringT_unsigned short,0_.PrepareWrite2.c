/*
 * XREFs of ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 * Callers:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callees:
 *     ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  v2 = *a1;
  v3 = a2;
  if ( *(_DWORD *)(*a1 - 16) > (signed int)a2 )
  {
    v3 = *(unsigned int *)(v2 - 16);
  }
  if ( *(int *)(v2 - 8) <= 1 )
  {
    v5 = *(_DWORD *)(v2 - 12);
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
        v3 = (unsigned int)v7;
      }
      ATL::CSimpleStringT<unsigned short,0>::Reallocate(a1, v3, v3);
    }
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::Fork((const void **)a1, v3);
  }
}
