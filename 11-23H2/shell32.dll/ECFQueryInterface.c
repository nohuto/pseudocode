/*
 * XREFs of ?ECFQueryInterface@@YAJPEAUIClassFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ECFQueryInterface(struct IClassFactory *a1, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
  {
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  }
  if ( !v3 )
  {
    goto LABEL_8;
  }
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  }
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    *a3 = a1;
    return 0LL;
  }
}
