/*
 * XREFs of ??R_lambda_c9532b930f253e78667049fecbd894a6_@@QEBA@AEAVCNoResult@Internal@Windows@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_c9532b930f253e78667049fecbd894a6_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_c9532b930f253e78667049fecbd894a6_::operator()(__int64 a1, void *a2)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int32 v8; // ebx
  IBindCtx *v9; // rbx
  const WCHAR *v10; // rax
  HRESULT v11; // eax
  struct _GUID *v12; // rcx
  struct _GUID *v13; // r8
  int ThreadThumbnailCache; // eax
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, void *, _QWORD, __int64, __int64 *, _QWORD, _QWORD); // rdi
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void *v20; // [rsp+70h] [rbp+30h] BYREF
  void *ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v22; // [rsp+80h] [rbp+40h] BYREF
  IBindCtx *pbc; // [rsp+88h] [rbp+48h] BYREF

  ppv = a2;
  pbc = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)a1, 0LL);
  if ( *PathFindExtensionW(StringRawBuffer)
    || (Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pbc),
        v7 = _CreatePropertyBagBindCtx<unsigned short const *>(v5, v4, v6, &pbc),
        v8 = v7,
        v7 >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
    v9 = pbc;
    v10 = WindowsGetStringRawBuffer(*(HSTRING *)a1, 0LL);
    v11 = SHCreateItemFromParsingName(v10, v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
      ThreadThumbnailCache = GetThreadThumbnailCache(v12, &v20, v13);
      v8 = ThreadThumbnailCache;
      if ( ThreadThumbnailCache >= 0 )
      {
        v22 = 0LL;
        v15 = v20;
        v16 = *(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
        v17 = v16(v15, ppv, *(unsigned int *)(a1 + 16), 64LL, &v22, 0LL, 0LL);
        v8 = v17;
        if ( v17 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
          v8 = 0;
          goto LABEL_13;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          182LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          179LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)ThreadThumbnailCache);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        176LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pbc);
  return v8;
}
