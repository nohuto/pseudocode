/*
 * XREFs of ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z
 * Callers:
 *     ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
        442LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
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
        v12,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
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
