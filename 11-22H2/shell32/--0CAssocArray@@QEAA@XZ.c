/*
 * XREFs of ??0CAssocArray@@QEAA@XZ @ 0x180556234
 * Callers:
 *     CQueryAssociations_CreateInstance @ 0x18055734C (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x18002BE14 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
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
  DynamicProgIdHelpers::GetDynamicProgIdManager((_QWORD *)this + 9);
  return this;
}
