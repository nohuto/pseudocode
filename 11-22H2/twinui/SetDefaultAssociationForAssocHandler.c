/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x1803EBF04
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180285288 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285CD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     GenerateUserAssocChangeNotification @ 0x1803EB860 (GenerateUserAssocChangeNotification.c)
 *     SetDefaultAssociation @ 0x1803EB994 (SetDefaultAssociation.c)
 *     UserAssocSet @ 0x1803EC150 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociationForAssocHandler(
        char *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 (__fastcall **v14)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v21; // [rsp+58h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF

  v21 = a2;
  v3 = *a3;
  v19[0] = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v19);
  v7 = v6(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 342LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_24;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19[0] + 40LL))(v19[0], &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 345LL;
    goto LABEL_5;
  }
  v10 = *(_QWORD *)v19[0];
  pv = 0LL;
  if ( (v21 & 0x260) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(v10 + 32))(v19[0], 1LL, &pv);
    if ( v8 < 0 )
      goto LABEL_8;
    v13 = UserAssocSet(v12, a1, pv, 1LL);
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x164,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)v13);
    v14 = *a3;
    v23 = 0LL;
    v15 = *v14;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v16 = v15(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, &v23);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
      v8 = v16;
      if ( v16 >= 0 )
      {
        GenerateUserAssocChangeNotification(a1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        goto LABEL_21;
      }
      v17 = 361LL;
    }
    else
    {
      v17 = 360LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    goto LABEL_8;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(v10 + 32))(v19[0], 0LL, &pv);
  if ( v8 < 0 )
  {
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_24;
  }
  v11 = SetDefaultAssociation((WCHAR *)a1, (const unsigned __int16 *)pv, 1u, v21);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_8;
  }
LABEL_21:
  if ( pv )
    CoTaskMemFree(pv);
  v8 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v19);
  return (unsigned int)v8;
}
