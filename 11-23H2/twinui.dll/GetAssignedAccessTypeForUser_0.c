/*
 * XREFs of GetAssignedAccessTypeForUser_0
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     GetAssignedAccessTypeForUser
 * Callees:
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  _QWORD *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v14; // esi
  __int64 v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _QWORD *v18; // [rsp+78h] [rbp+38h] BYREF

  v6 = operator new(0x20uLL);
  v7 = 0;
  v8 = (__int64)v6;
  if ( !v6 )
  {
    v18 = 0LL;
    goto LABEL_20;
  }
  v6[3] = 0LL;
  *v6 = 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  v18 = v6;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize((LPVOID *)v6) )
  {
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
    operator delete(v8);
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL);
    v7 = -2147418113;
    goto LABEL_7;
  }
  v16[0] = v8;
  v16[1] = (__int64)a1;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___(
          v9,
          v16)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___(
          v10,
          v8)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___(
          v11,
          v8) )
  {
    *(_DWORD *)a3 = 0;
LABEL_7:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>((__int64 *)&v18);
    return v7;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v15);
  if ( a2 )
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v15,
                                              a1,
                                              a3);
  }
  else
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v15,
                                              a1,
                                              a3);
  }
  v14 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup);
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(v15);
    v7 = v14;
    goto LABEL_7;
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(v15);
  if ( v8 )
  {
    if ( *(_QWORD *)v8 )
    {
      CoTaskMemFree(*(LPVOID *)v8);
      *(_QWORD *)v8 = 0LL;
    }
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    operator delete(v8);
  }
  return 0LL;
}
