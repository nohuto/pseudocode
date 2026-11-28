/*
 * XREFs of ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180607C2C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning @ 0x18009DFE0 (_anonymous_namespace_--CloneAndAssertSeekedToBeginning.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x18025FFF0 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_SaveFileToDisk(CMemoryCachedImage *this, unsigned __int16 *a2, void *a3)
{
  int ImageResources; // eax
  unsigned int v6; // ebx
  __int64 *AddressOf; // rax
  int v8; // eax
  __int64 *ppstm; // rax
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
  v6 = ImageResources;
  if ( ImageResources >= 0 )
  {
    v15 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v15);
    v8 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), AddressOf);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      ppstm = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v14);
      v10 = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, (IStream **)ppstm);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v13 = *((unsigned int *)this + 142);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, (unsigned int)v13);
        v6 = v10;
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL))(
                  v15,
                  v14,
                  v13,
                  0LL,
                  0LL);
          v6 = v10;
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, 4LL);
            v6 = v10;
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v14);
              v6 = 0;
              goto LABEL_15;
            }
            v11 = 621LL;
          }
          else
          {
            v11 = 620LL;
          }
        }
        else
        {
          v11 = 617LL;
        }
      }
      else
      {
        v11 = 612LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x260,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8);
    }
LABEL_15:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v15);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25C,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)ImageResources);
  return v6;
}
