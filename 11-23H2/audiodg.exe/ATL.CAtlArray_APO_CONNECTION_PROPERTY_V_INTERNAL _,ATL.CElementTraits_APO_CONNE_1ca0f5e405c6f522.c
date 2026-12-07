/*
 * XREFs of ?Copy@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAXAEBV12@@Z
 * Callers:
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?SetCount@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA_N_KH@Z
 */

char __fastcall ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // r8

  LOBYTE(v4) = ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::SetCount(
                 (__int64)a1,
                 a2[1]);
  if ( !(_BYTE)v4 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  v5 = a2[1];
  v6 = (_QWORD *)*a1;
  if ( v5 )
  {
    v7 = *a2 - (_QWORD)v6;
    do
    {
      v4 = *(_QWORD *)((char *)v6 + v7);
      *v6++ = v4;
      --v5;
    }
    while ( v5 );
  }
  return v4;
}
