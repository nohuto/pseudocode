/*
 * XREFs of ?SetUserName@CCachedUserName@@QEAAJPEBG0KPEAG@Z @ 0x180390468
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1803900C0 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Reset@CCachedUserName@@AEAAXXZ @ 0x18039152C (-_Reset@CCachedUserName@@AEAAXXZ.c)
 */

__int64 __fastcall CCachedUserName::SetUserName(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+20h] [rbp-28h]

  CCachedUserName::_Reset((CCachedUserName *)this);
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v12, v19, this);
  if ( (int)result >= 0 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a3, v16, v20, this + 1);
    if ( (int)result >= 0 )
    {
      do
        ++v11;
      while ( a5[v11] );
      result = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a5, v11, v21, this + 3);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 4) = a4;
    }
  }
  return result;
}
