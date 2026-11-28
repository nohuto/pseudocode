/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x1803E8008
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026E158 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     GenerateUserAssocChangeNotification @ 0x1803E7994 (GenerateUserAssocChangeNotification.c)
 *     SetDefaultAssociation @ 0x1803E7AC8 (SetDefaultAssociation.c)
 *     UserAssocSet @ 0x1803E8254 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociationForAssocHandler(
        WCHAR *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, const unsigned __int16 **); // rdi
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 (__fastcall **v15)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v22; // [rsp+68h] [rbp+38h] BYREF
  const unsigned __int16 *v23; // [rsp+70h] [rbp+40h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v22 = a2;
  v3 = *a3;
  v24 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  v7 = v6(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v24);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 40LL))(v24, &v22);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 294LL;
      goto LABEL_5;
    }
    v23 = 0LL;
    v10 = v24;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 **))(*(_QWORD *)v24 + 32LL);
    if ( (v22 & 0x260) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v23,
        0LL);
      v8 = v11(v10, 0LL, &v23);
      if ( v8 < 0 )
      {
LABEL_21:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v23);
        goto LABEL_22;
      }
      v12 = SetDefaultAssociation(a1, v23, 1u, v22);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_21;
      }
LABEL_20:
      v8 = 0;
      goto LABEL_21;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v23,
      0LL);
    v8 = v11(v10, 1LL, &v23);
    if ( v8 < 0 )
      goto LABEL_21;
    v14 = UserAssocSet(v13, a1, v23, 1LL);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x131,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)v14);
    v15 = *a3;
    v20[0] = 0LL;
    v16 = *v15;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
    v17 = v16(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, v20);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20[0] + 32LL))(v20[0]);
      v8 = v17;
      if ( v17 >= 0 )
      {
        GenerateUserAssocChangeNotification((char *)a1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
        goto LABEL_20;
      }
      v18 = 310LL;
    }
    else
    {
      v18 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
    goto LABEL_21;
  }
  v9 = 291LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v7);
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return (unsigned int)v8;
}
