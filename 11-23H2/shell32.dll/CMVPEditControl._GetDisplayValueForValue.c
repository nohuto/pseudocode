/*
 * XREFs of ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 * Callers:
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CMVPEditControl::_GetDisplayValueForValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 **a4)
{
  unsigned int v5; // r12d
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rbx
  int v17; // [rsp+20h] [rbp-38h]
  char *v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = a3;
  v8 = 1;
  v11 = lstrlenW(a2);
  if ( v11 )
  {
    v12 = v11 + *((_DWORD *)this + 108) + 1;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v12, v17, &v18);
    if ( v8 >= 0 )
    {
      v13 = v11;
      v14 = v12 - v11;
      v15 = (unsigned __int16 *)v18;
      StringCchPrintfW((unsigned __int16 *)&v18[2 * v13], v14, *((const unsigned __int16 **)this + 53), v5);
      *a4 = v15;
    }
  }
  return (unsigned int)v8;
}
