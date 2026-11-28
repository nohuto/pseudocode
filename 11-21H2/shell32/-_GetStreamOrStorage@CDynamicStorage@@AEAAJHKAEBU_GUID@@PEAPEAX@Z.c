/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180417D10
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x180417550 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1804176D0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180417790 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_SetMode_4 @ 0x180391DD0 (BindCtx_SetMode_4.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  _QWORD *Ptr; // rbp
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rax
  const GUID *v13; // r8
  __int64 v14; // rax
  LPBC v16; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    v7 = BindCtx_SetMode_4(v8, a3, &v16);
    if ( v7 >= 0 )
    {
      v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( v10 )
      {
        v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
          v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
        if ( v14 )
        {
          v7 = -2147024809;
          goto LABEL_13;
        }
        v11 = (__int64 *)Ptr[1];
        v12 = *v11;
        v13 = &BHID_Storage;
      }
      else
      {
        v11 = (__int64 *)Ptr[1];
        v12 = *v11;
        v13 = &BHID_Stream;
      }
      v7 = (*(__int64 (__fastcall **)(__int64 *, LPBC, const GUID *, const struct _GUID *, void **))(v12 + 24))(
             v11,
             v16,
             v13,
             a4,
             a5);
LABEL_13:
      ((void (__fastcall *)(LPBC))v16->lpVtbl->Release)(v16);
    }
  }
  return (unsigned int)v7;
}
