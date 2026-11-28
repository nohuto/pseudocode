/*
 * XREFs of ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180505184
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x180504974 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180504AB4 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1805050D0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1805069D8 (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 */

void __fastcall MCENUMRESULTS::Destroy(MCENUMRESULTS *this)
{
  struct _DSA *v2; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, s_DSACandidateDestroyCB, 0LL);
    *(_QWORD *)this = 0LL;
  }
}
