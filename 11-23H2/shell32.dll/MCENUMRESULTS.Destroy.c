/*
 * XREFs of ?Destroy@MCENUMRESULTS@@QEAAXXZ
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ
 *     ??1CMultiComplete@@AEAA@XZ
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 * Callees:
 *     DSA_Destroy
 *     DSA_DestroyCallback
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
