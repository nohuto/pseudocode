/*
 * XREFs of ?QueryService@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18052F530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::QueryService(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  v4 = -2147467263;
  v5 = *(_QWORD *)&IID_IPreviewHost.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IPreviewHost.Data1 == *(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)IID_IPreviewHost.Data4 - *(_QWORD *)a2->Data4;
  if ( v5 )
    *a4 = 0LL;
  else
    return (unsigned int)QISearch((char *)this - 16, &stru_180630460, a3, a4);
  return v4;
}
