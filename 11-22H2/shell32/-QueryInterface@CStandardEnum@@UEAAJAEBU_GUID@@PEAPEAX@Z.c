/*
 * XREFs of ?QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18064E0E0
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18064DE10 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::QueryInterface(CStandardEnum *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)((char *)this + 12);
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)((char *)this + 12) )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)((char *)this + 20);
  if ( v3 )
  {
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v4 )
      goto LABEL_9;
  }
  *a3 = this;
  if ( !this )
  {
LABEL_9:
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
    ++*((_DWORD *)this + 2);
    return 0LL;
  }
}
