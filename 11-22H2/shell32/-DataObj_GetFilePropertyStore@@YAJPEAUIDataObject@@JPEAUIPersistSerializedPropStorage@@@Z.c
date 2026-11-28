/*
 * XREFs of ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z @ 0x180410E50
 * Callers:
 *     ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x18041124C (-IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z.c)
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005E018 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800A6718 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DataObj_GetFilePropertyStore(
        struct IDataObject *a1,
        __int64 a2,
        struct IPersistSerializedPropStorage *a3)
{
  __int64 result; // rax
  void *v6; // rcx
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // ebx
  void *v10; // rbx
  int BlobWithIndex; // edi
  __int64 v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  _InitClipboardFormats();
  v13 = 0;
  result = DataObj_GetBlobWithIndex(a1, g_cfFilePropertyStoreByteSize_Storage, 0, &v13, 4u);
  if ( (int)result >= 0 )
  {
    pv = 0LL;
    v7 = v13;
    v8 = CTCoAllocPolicy::Alloc(v6, 1, v13, &pv);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BA,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
        (const char *)(unsigned int)v8);
LABEL_9:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
      return v9;
    }
    v10 = pv;
    BlobWithIndex = DataObj_GetBlobWithIndex(a1, g_cfFilePropertyStore_Storage, 0, pv, v7);
    if ( BlobWithIndex < 0 )
    {
      v12 = 443LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
        (const char *)(unsigned int)BlobWithIndex);
      v9 = BlobWithIndex;
      goto LABEL_9;
    }
    BlobWithIndex = ((__int64 (__fastcall *)(struct IPersistSerializedPropStorage *, void *, _QWORD))a3->lpVtbl->SetPropertyStorage)(
                      a3,
                      v10,
                      v7);
    if ( BlobWithIndex < 0 )
    {
      v12 = 446LL;
      goto LABEL_8;
    }
    CoTaskMemFree(v10);
    return 0LL;
  }
  return result;
}
