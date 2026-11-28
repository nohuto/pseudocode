/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18000F660
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18000EBF8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHELL32_StampIconForFile @ 0x1801B43B0 (SHELL32_StampIconForFile.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1802B8C48 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000F924 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18000F94C (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHStampIcon @ 0x18031FAC8 (SHStampIcon.c)
 */

__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  int PolicyInt; // eax
  int v7; // r9d
  __int16 *v8; // rdx
  HICON v9; // r8
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-40h]
  int v14; // [rsp+28h] [rbp-38h] BYREF
  HICON v15; // [rsp+30h] [rbp-30h] BYREF
  __int16 v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+3Ch] [rbp-24h]
  __int16 v18; // [rsp+40h] [rbp-20h]
  int v19; // [rsp+44h] [rbp-1Ch]
  __int16 v20; // [rsp+48h] [rbp-18h]
  int v21; // [rsp+4Ch] [rbp-14h]
  __int16 v22; // [rsp+50h] [rbp-10h]
  int v23; // [rsp+54h] [rbp-Ch]
  __int64 v24; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v17 = 77;
  *a3 = 0LL;
  v19 = 178;
  v21 = 180;
  v23 = 179;
  v16 = 32;
  v18 = 256;
  v22 = 512;
  v20 = 1024;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v14);
  v7 = v14;
  v8 = &v16;
  v15 = 0LL;
  v9 = 0LL;
  if ( PolicyInt < 0 )
    v7 = 0;
  v14 = v7;
  while ( 1 )
  {
    v13 = *(_QWORD *)v8;
    if ( ((unsigned __int16)*(_QWORD *)v8 != 1024 || v7 == 1) && ((unsigned __int16)*(_QWORD *)v8 & a2) != 0 )
      break;
    v8 += 4;
    if ( v8 == (__int16 *)&v24 )
      goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &v15,
    0LL);
  v12 = SHStampIcon(a1, HIDWORD(v13), 0LL, &v15);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v9 = v15;
LABEL_7:
    v15 = 0LL;
    v10 = 0;
    *a3 = v9;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB28,
    (unsigned int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v12,
    v13);
LABEL_8:
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&v15);
  return v10;
}
