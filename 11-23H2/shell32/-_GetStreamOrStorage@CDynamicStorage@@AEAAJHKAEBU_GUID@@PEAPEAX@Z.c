/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x18049D3B0
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x18049CCA0 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18049CE20 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18049CEE0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_SetMode_4 @ 0x1804120A8 (BindCtx_SetMode_4.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  _QWORD *Ptr; // rbp
  __int64 *v10; // rcx
  __int64 v11; // rax
  const GUID *v12; // r8
  LPBC v14; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    v7 = BindCtx_SetMode_4(v8, a3, &v14);
    if ( v7 >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IStream) )
      {
        v10 = (__int64 *)Ptr[1];
        v11 = *v10;
        v12 = &BHID_Stream;
      }
      else
      {
        if ( !IsEqualGUID(a4, &IID_IStorage) )
        {
          v7 = -2147024809;
          goto LABEL_9;
        }
        v10 = (__int64 *)Ptr[1];
        v11 = *v10;
        v12 = &BHID_Storage;
      }
      v7 = (*(__int64 (__fastcall **)(__int64 *, LPBC, const GUID *, const struct _GUID *, void **))(v11 + 24))(
             v10,
             v14,
             v12,
             a4,
             a5);
LABEL_9:
      ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v7;
}
