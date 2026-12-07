/*
 * XREFs of ?SubInitialize@SvcHostModule@Internal@Windows@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Internal::SvcHostModule::SubInitialize(Windows::Internal::SvcHostModule *this)
{
  int SharedServiceId; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SharedServiceId = CoGetSharedServiceId((__int64)this + 56);
  v2 = SharedServiceId;
  if ( SharedServiceId >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    412LL,
    (__int64)"onecore\\internal\\com\\inc\\ComServiceHelper.h",
    (const char *)(unsigned int)SharedServiceId);
  return v2;
}
