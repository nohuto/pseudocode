/*
 * XREFs of ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 *     StgMakeUniqueName
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CreateStreamOrStorage(
        struct IStorage *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r11
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  if ( IsEqualGUID(a4, &IID_IStorage) )
  {
    v7 = ((__int64 (__fastcall *)(struct IStorage *, __int64, __int64, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStorage)(
           a1,
           v9,
           v8,
           0LL,
           0,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD))a1->lpVtbl->Commit)(a1, 0LL);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v13)(v13, a4, a5);
      }
LABEL_10:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else if ( IsEqualGUID(a4, &IID_IStream) )
  {
    v7 = ((__int64 (__fastcall *)(struct IStorage *, __int64, __int64, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStream)(
           a1,
           v11,
           v10,
           0LL,
           0,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD))a1->lpVtbl->Commit)(a1, 0LL);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v13)(v13, a4, a5);
      }
      goto LABEL_10;
    }
  }
  return (unsigned int)v7;
}
