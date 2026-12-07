/*
 * XREFs of ACPIQuerySpareDsm
 * Callers:
 *     ACPIInternalSetSpare
 *     ACPIModuleGetSpareProperties
 * Callees:
 *     ACPIEvaluateSpareDsm
 *     AMLIDereferenceHandleEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     memmove
 */

__int64 __fastcall ACPIQuerySpareDsm(__int64 a1, void *a2)
{
  __int64 *v2; // rcx
  __int64 *v4; // rax
  void *v5; // rdx
  void *v6; // r8
  volatile signed __int32 *v7; // rdi
  int v8; // ebx
  size_t v9; // r8
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  size_t Size[2]; // [rsp+30h] [rbp-28h]
  void *Src; // [rsp+40h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 760);
  Src = 0LL;
  v11 = 0LL;
  *(_OWORD *)Size = 0LL;
  v4 = AMLIGetNamedChild(v2, 1297302623);
  v7 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    v8 = ACPIEvaluateSpareDsm(v4, 0, 0LL, (__int64)&v11);
    AMLIDereferenceHandleEx(v7);
    if ( v8 >= 0 )
    {
      if ( WORD1(v11) == 3 && (v5 = Src) != 0LL )
      {
        v9 = 4LL;
        if ( LODWORD(Size[1]) < 4 )
        {
          v9 = LODWORD(Size[1]);
        }
        memmove(a2, Src, v9);
        v8 = 0;
      }
      else
      {
        v8 = -1073741701;
      }
    }
  }
  else
  {
    v8 = -1073741275;
  }
  AMLIFreeDataBuffs((__int64)&v11, (__int64)v5, v6);
  return (unsigned int)v8;
}
