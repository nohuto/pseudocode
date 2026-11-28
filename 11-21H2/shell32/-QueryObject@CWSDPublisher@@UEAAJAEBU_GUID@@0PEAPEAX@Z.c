/*
 * XREFs of ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180402DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040032C (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWSDPublisher::QueryObject(CWSDPublisher *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  unsigned int v4; // ecx
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = *(_QWORD *)&IID_IEnumUnknown.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IEnumUnknown.Data1 == *(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)IID_IEnumUnknown.Data4 - *(_QWORD *)a2->Data4;
  if ( !v5 )
    return (unsigned int)CUserFilesDescriptionEnum_CreateInstance(a3, a4);
  return v4;
}
