/*
 * XREFs of EdppBuildExclusionsList @ 0x1C02A7AB4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppAddExclusionsList @ 0x1C02A79E4 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x1C02A7B98 (EdppCheckExclusionsList.c)
 */

__int64 __fastcall EdppBuildExclusionsList(__int64 a1, __int64 *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v7; // ebp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 Pool2; // rax
  __int64 v11; // rsi
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  LODWORD(v13) = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return 0LL;
  result = EdppCheckExclusionsList(a1, &v12, &v13);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    v8 = 16LL * v12;
    if ( v8 > 0xFFFFFFFF )
      return 3221225485LL;
    v9 = 2LL * (unsigned int)v13;
    if ( v9 > 0xFFFFFFFF || (int)v9 + (int)v8 < (unsigned int)v9 )
    {
      return 3221225485LL;
    }
    else
    {
      Pool2 = ExAllocatePool2(256LL, (unsigned int)(v9 + v8), 1836279365LL);
      v11 = Pool2;
      if ( Pool2 )
      {
        v12 = 0;
        v13 = v8 + Pool2;
        EdppAddExclusionsList(a1, Pool2, &v12, (__int64 *)&v13);
        *a2 = v11;
        *a3 = v7;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return result;
}
