/*
 * XREFs of ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18022A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18022A434 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::GetPropertyValue(
        BadgeWindowAccessibility *this,
        int a2,
        struct tagVARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  VARTYPE v10; // ax
  HRESULT inited; // edi
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rcx
  int v15; // eax
  unsigned int v16; // esi
  _OWORD v17[2]; // [rsp+20h] [rbp-58h] BYREF
  DOUBLE prgn[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      v10 = 3;
      a3->lVal = 50022;
      goto LABEL_15;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      v9 = v8 - 6;
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          v10 = 11;
          a3->iVal = 0;
LABEL_15:
          a3->vt = v10;
        }
        return 0LL;
      }
      inited = InitVariantFromString(L"Enterprise Chrome Window", a3);
      if ( inited >= 0 )
        return 0LL;
      v12 = 68LL;
    }
    else
    {
      if ( *((_BYTE *)this + 48) )
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 7);
      else
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      inited = InitVariantFromString(v13, a3);
      if ( inited >= 0 )
        return 0LL;
      v12 = 72LL;
    }
    goto LABEL_21;
  }
  v15 = (*(__int64 (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v17);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  *(_OWORD *)prgn = v17[0];
  v19 = v17[1];
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  if ( inited < 0 )
  {
    v12 = 90LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
  }
  return (unsigned int)inited;
}
