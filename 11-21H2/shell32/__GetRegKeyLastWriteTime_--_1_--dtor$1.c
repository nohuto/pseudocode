/*
 * XREFs of __GetRegKeyLastWriteTime_::_1_::dtor$1 @ 0x1803BC127
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRegKeyLastWriteTime_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)(a2 + 96));
}
