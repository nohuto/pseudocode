/*
 * XREFs of ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x1800C1230
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800C1264 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::GetSearchText(CDUIViewFrame *this, unsigned __int16 *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v2 + 40LL))(v2, a2);
  else
    return 2147500037LL;
}
