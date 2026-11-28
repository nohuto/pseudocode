/*
 * XREFs of ?QueryService@CAutoPlaySite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B9610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlaySite::QueryService(
        CAutoPlaySite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v5 )
    return (unsigned int)QISearch(this, &`CAutoPlaySite::QueryInterface'::`2'::qit, a3, a4);
  return v4;
}
