/*
 * XREFs of ??1CMVPTokenData@@AEAA@XZ @ 0x18039A7F4
 * Callers:
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18039D000 (-Release@CMVPTokenData@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 */

void __fastcall CMVPTokenData::~CMVPTokenData(CMVPTokenData *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMVPTokenData::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, MVPTOKENDATA::s_DestroyCallback, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
