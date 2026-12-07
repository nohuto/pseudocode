/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  struct IExtensionListItem **v3; // rdi
  __int64 v6; // r15
  struct IExtensionListItem *v7; // rcx
  int AppIdForExtensionListItem; // eax
  int v9; // esi
  __int64 v10; // rcx
  struct IExtensionListItem *v11; // rbx
  void *v12; // r8
  PVOID Ptr; // rdx
  __int64 *v14; // rax
  unsigned __int16 *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned __int16 *v20; // [rsp+88h] [rbp+48h] BYREF
  RTL_SRWLOCK *v21; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(struct IExtensionListItem ***)a2;
  v6 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    if ( v3 == (struct IExtensionListItem **)v6 )
    {
      return 0LL;
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v7 = *v3;
    v17 = -1LL;
    v18 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v7, (char **)&v16);
    v9 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      break;
    }
    v10 = *(_QWORD *)(a3 + 112);
    v20 = v16;
    if ( !v10 )
    {
      __fastfail(7u);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(v10, &v20) )
    {
      AcquireSRWLockExclusive(a1 + 15);
      v21 = a1 + 15;
      v11 = *v3;
      v20 = (unsigned __int16 *)*v3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      Ptr = a1[5].Ptr;
      v9 = 0;
      if ( Ptr != a1[7].Ptr
        || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)&a1[4],
                   (unsigned __int64)Ptr + 1,
                   v12),
            v9 >= 0) )
      {
        v14 = (__int64 *)((char *)a1[4].Ptr + 8 * (__int64)a1[5].Ptr++);
        if ( v14 )
        {
          *v14 = 0LL;
          if ( v14 != (__int64 *)&v20 )
          {
            v20 = 0LL;
            *v14 = (__int64)v11;
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1328LL,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
        goto LABEL_18;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    ++v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1324LL,
    (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    (const char *)(unsigned int)AppIdForExtensionListItem);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)v9;
}
