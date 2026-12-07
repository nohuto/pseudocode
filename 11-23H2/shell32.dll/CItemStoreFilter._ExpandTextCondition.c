/*
 * XREFs of ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ
 * Callers:
 *     ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z
 *     ?SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ExpandWordWheelFilter
 */

__int64 __fastcall CItemStoreFilter::_ExpandTextCondition(CItemStoreFilter *this)
{
  int v2; // edx
  __int64 result; // rax
  __int64 v4; // r8

  SafeRelease<IFilterCondition>((__int64 *)this + 7);
  v2 = *((_DWORD *)this + 18);
  result = 0LL;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 )
    {
      return ExpandWordWheelFilter(*((struct _tagpropertykey **)this + 8), v2, v4, (void **)this + 7);
    }
  }
  return result;
}
