/*
 * XREFs of ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180313410
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180313100 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x1803362B0 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 *     StgMakeUniqueName @ 0x1803363B0 (StgMakeUniqueName.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateStreamOrStorage(
        struct IStorage *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  v8 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
    v8 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
      v9 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
    if ( !v9 )
    {
      v7 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStream)(
             a1,
             a2,
             a3,
             0LL,
             0,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD))a1->lpVtbl->Commit)(a1, 0LL);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStorage)(
           a1,
           a2,
           a3,
           0LL,
           0,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD))a1->lpVtbl->Commit)(a1, 0LL);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
