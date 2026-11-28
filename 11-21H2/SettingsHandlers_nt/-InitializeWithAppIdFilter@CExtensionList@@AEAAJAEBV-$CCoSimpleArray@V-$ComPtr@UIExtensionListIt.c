/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1801EA898
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1801E86A0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18001D9F0 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801E8814 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  struct IExtensionListItem **v3; // rdi
  __int64 v4; // r14
  RTL_SRWLOCK *v5; // r15
  __int64 v6; // r13
  struct IExtensionListItem *v7; // rcx
  int AppIdForExtensionListItem; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  void *v11; // rsi
  RTL_SRWLOCK *v12; // r14
  __int64 v13; // rbx
  RTL_SRWLOCK *v14; // r12
  PVOID Ptr; // rdx
  int v16; // r15d
  __int64 *v17; // rax
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h]

  v23 = a3;
  v3 = *(struct IExtensionListItem ***)a2;
  v4 = a3;
  v5 = a1;
  v6 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    if ( v3 == (struct IExtensionListItem **)v6 )
      return 0LL;
    v7 = *v3;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v7, (unsigned __int16 **)pv);
    v9 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
      break;
    v10 = *(_QWORD *)(v4 + 112);
    v11 = pv[0];
    v22 = pv[0];
    if ( !v10 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, &v22) )
    {
      v12 = v5 + 15;
      AcquireSRWLockExclusive(v5 + 15);
      v13 = (__int64)*v3;
      v14 = v5 + 4;
      v22 = (LPVOID)v13;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      Ptr = v5[5].Ptr;
      v16 = 0;
      if ( Ptr != v14[3].Ptr
        || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                    (__int64)v14,
                    (unsigned __int64)Ptr + 1),
            v16 >= 0) )
      {
        v17 = (__int64 *)((char *)v14->Ptr + 8 * (__int64)v14[1].Ptr++);
        if ( v17 )
        {
          *v17 = 0LL;
          if ( v17 != (__int64 *)&v22 )
          {
            v22 = 0LL;
            *v17 = v13;
          }
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x530,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)v16);
        if ( v12 )
          ReleaseSRWLockExclusive(v12);
        if ( v11 )
          CoTaskMemFree(v11);
        return (unsigned int)v16;
      }
      if ( v12 )
        ReleaseSRWLockExclusive(v12);
      v4 = v23;
      v5 = a1;
    }
    if ( v11 )
      CoTaskMemFree(v11);
    ++v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52C,
    (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    (const char *)(unsigned int)AppIdForExtensionListItem);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v9;
}
