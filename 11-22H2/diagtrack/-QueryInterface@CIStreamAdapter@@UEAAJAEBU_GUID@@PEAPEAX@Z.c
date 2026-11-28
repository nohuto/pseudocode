/*
 * XREFs of ?QueryInterface@CIStreamAdapter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C0260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIStreamAdapter::QueryInterface(CIStreamAdapter *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v4 )
    goto LABEL_4;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISequentialStream.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISequentialStream.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISequentialStream.Data4;
  if ( !v7 )
    goto LABEL_4;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IStream.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( v8 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_4:
    (*(void (__fastcall **)(CIStreamAdapter *))(*(_QWORD *)this + 8LL))(this);
    result = 0LL;
    *a3 = this;
  }
  return result;
}
