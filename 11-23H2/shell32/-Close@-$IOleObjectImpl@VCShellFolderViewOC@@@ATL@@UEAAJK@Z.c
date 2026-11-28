/*
 * XREFs of ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x1805ED8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Close(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  v2 = a1 - 200;
  if ( !a1 )
    v2 = 64LL;
  return ATL::CComControlBase::IOleObject_Close((ATL::CComControlBase *)v2, a2);
}
