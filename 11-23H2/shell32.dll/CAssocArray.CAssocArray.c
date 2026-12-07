/*
 * XREFs of ??0CAssocArray@@QEAA@XZ
 * Callers:
 *     CQueryAssociations_CreateInstance
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ
 */

CAssocArray *__fastcall CAssocArray::CAssocArray(CAssocArray *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  DynamicProgIdHelpers::GetDynamicProgIdManager((__int64 *)this + 9);
  return this;
}
