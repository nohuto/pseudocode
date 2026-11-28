/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180092D78
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x180275788 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 *     SHELL32_StampIconForFile @ 0x180315120 (SHELL32_StampIconForFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800EA6B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHStampIcon @ 0x1802C6918 (SHStampIcon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  int PolicyInt; // eax
  int v7; // r9d
  HICON v8; // r8
  __int16 *v9; // rdx
  HICON v10; // rcx
  unsigned int v11; // ebx
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+28h] [rbp-38h] BYREF
  HICON v16; // [rsp+30h] [rbp-30h] BYREF
  __int16 v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+3Ch] [rbp-24h]
  __int16 v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  __int16 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]
  __int16 v23; // [rsp+50h] [rbp-10h]
  int v24; // [rsp+54h] [rbp-Ch]
  __int64 v25; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  v17 = 32;
  v18 = 77;
  v19 = 256;
  v20 = 178;
  v21 = 1024;
  v22 = 180;
  v23 = 512;
  v24 = 179;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v15);
  v7 = v15;
  if ( PolicyInt < 0 )
    v7 = 0;
  v15 = v7;
  v8 = 0LL;
  v16 = 0LL;
  v9 = &v17;
  while ( 1 )
  {
    v14 = *(_QWORD *)v9;
    if ( ((unsigned __int16)*(_QWORD *)v9 != 1024 || v7 == 1) && ((unsigned __int16)*(_QWORD *)v9 & a2) != 0 )
      break;
    v9 += 4;
    if ( v9 == (__int16 *)&v25 )
      goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &v16,
    0LL,
    0LL);
  v13 = SHStampIcon(a1, HIDWORD(v14), 0LL, &v16, v14, v15);
  v11 = v13;
  if ( v13 >= 0 )
  {
    v8 = v16;
LABEL_7:
    v10 = 0LL;
    v16 = 0LL;
    *a3 = v8;
    v11 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAE0,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v13);
  v10 = v16;
LABEL_8:
  if ( v10 )
    DestroyIcon(v10);
  return v11;
}
