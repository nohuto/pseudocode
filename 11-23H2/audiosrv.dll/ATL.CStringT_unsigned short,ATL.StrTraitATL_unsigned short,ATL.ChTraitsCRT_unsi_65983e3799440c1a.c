/*
 * XREFs of ?Delete@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHHH@Z
 * Callers:
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
        const void **a1,
        int a2)
{
  int v2; // edi
  int v4; // esi
  int v5; // ebx
  unsigned int v6; // ebp
  int v7; // esi
  char *Buffer; // rax
  char *v9; // rcx
  size_t v10; // r8

  v2 = 0;
  if ( a2 >= 0 )
  {
    v2 = a2;
  }
  v4 = *((_DWORD *)*a1 - 4);
  if ( v2 == 0x7FFFFFFF )
  {
    goto LABEL_15;
  }
  v5 = v4 - v2;
  if ( v2 + 1 > v4 )
  {
    v6 = v4 - v2;
    if ( v5 <= 0 )
    {
      return *((unsigned int *)*a1 - 4);
    }
  }
  else
  {
    v6 = 1;
  }
  v7 = v4 - v6;
  Buffer = (char *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer(a1);
  v9 = &Buffer[2 * v2];
  v10 = 2LL * (int)(v5 - v6 + 1);
  if ( v10 )
  {
    if ( v9 && &Buffer[2 * v2 + 2 * (unsigned __int64)v6] )
    {
      memmove_0(v9, &Buffer[2 * v2 + 2 * (unsigned __int64)v6], v10);
      goto LABEL_10;
    }
    *(_DWORD *)_o__errno(v9, v2, v10) = 22;
    invalid_parameter_noinfo();
LABEL_15:
    ATL::AtlThrowImpl(-2147024809);
  }
LABEL_10:
  ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v7);
  return *((unsigned int *)*a1 - 4);
}
