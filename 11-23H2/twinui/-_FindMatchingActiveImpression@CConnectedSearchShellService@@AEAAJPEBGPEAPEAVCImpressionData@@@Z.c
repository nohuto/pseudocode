/*
 * XREFs of ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801C0C14
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801BAF00 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801BD860 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x1801BE670 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801BFB10 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180100D88 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9854 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_FindMatchingActiveImpression(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        struct CImpressionData **a3)
{
  RTL_SRWLOCK *v3; // rbx
  CImpressionData *v7; // rdi
  const WCHAR *v8; // r14
  int ImpressionGuid; // ebx
  const WCHAR *v10; // r8
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  CImpressionData *v19; // [rsp+90h] [rbp+40h] BYREF
  CImpressionData *v20; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v21; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 328);
  *a3 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 41);
  v21 = v3;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v20, (__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v19, (__int64 *)this + 43);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
  v7 = v20;
  v8 = &pszDefault;
  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v18 = 0LL;
  if ( v20 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v18 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      v10 = a2;
      LODWORD(v11) = cchCount1[0];
      if ( !a2 )
        v10 = &pszDefault;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( lpString1[v11] );
        }
        else
        {
          LODWORD(v11) = 0;
        }
      }
      v12 = &pszDefault;
      if ( lpString1 )
        v12 = lpString1;
      if ( CompareStringOrdinal(v12, v11, v10, -(a2 != 0LL), 0) == 2 )
      {
        v20 = 0LL;
LABEL_29:
        *a3 = v7;
        goto LABEL_31;
      }
    }
  }
  v7 = v19;
  if ( !v19 )
  {
LABEL_30:
    ImpressionGuid = -2147023728;
    goto LABEL_31;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  *(_QWORD *)cchCount1 = -1LL;
  v18 = -1LL;
  ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
  if ( ImpressionGuid >= 0 )
  {
    LODWORD(v13) = cchCount1[0];
    v14 = -(a2 != 0LL);
    if ( !a2 )
      a2 = &pszDefault;
    if ( *(_QWORD *)cchCount1 == -1LL )
    {
      if ( lpString1 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( lpString1[v13] );
      }
      else
      {
        LODWORD(v13) = 0;
      }
    }
    if ( lpString1 )
      v8 = lpString1;
    if ( CompareStringOrdinal(v8, v13, a2, v14, 0) == 2 )
    {
      v19 = 0LL;
      goto LABEL_29;
    }
    goto LABEL_30;
  }
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)ImpressionGuid;
}
