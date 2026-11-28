/*
 * XREFs of ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180487C00
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180485174 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWSDPublisher::QueryObject(
        CWSDPublisher *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d

  *a4 = 0LL;
  if ( IsEqualGUID(&IID_IEnumUnknown, a2) )
    return (unsigned int)CUserFilesDescriptionEnum_CreateInstance(v4, v5);
  return v6;
}
