/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180168D10
 * Callers:
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801690A0 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CProfferService *v4; // rcx
  __int64 v5; // rax

  v4 = (CNavigationSite *)((char *)this - 72);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
    return CProfferService::QueryService(v4, a2, a3, a4);
  else
    return QISearch(v4, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
}
