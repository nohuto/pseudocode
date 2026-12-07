/*
 * XREFs of ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 * Callers:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details_abi::UsageIndexProperty::GetSize(wil::details_abi::UsageIndexProperty *this)
{
  __int64 v1; // rdx
  char v2; // al

  if ( *(_WORD *)this )
  {
    v1 = *(unsigned __int16 *)this;
  }
  else
  {
    v1 = *((unsigned __int16 *)this + 4) + 2LL;
  }
  v2 = *((_BYTE *)this + 2);
  if ( v2 == 1 )
  {
    return v1 + 2;
  }
  if ( v2 == 2 )
  {
    return v1 + 4;
  }
  return v1;
}
