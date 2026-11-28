/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801A3EAE
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x18000C720 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18000B174 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x1801A4348 (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        char **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  CAssocShellElement *v10; // rcx
  int v11; // eax
  char *v12; // rdx
  __int64 v13; // rcx
  CAssocShellElement *v14; // rcx
  struct IQuerySource *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IQuerySource *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 56LL))(
         *((_QWORD *)this + 3),
         0LL,
         L"NoStaticDefaultVerb") < 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64 *))(**((_QWORD **)this + 3) + 80LL))(
           *((_QWORD *)this + 3),
           L"shell",
           &v18);
    if ( v6 < 0 )
      goto LABEL_27;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char **))(*(_QWORD *)v18 + 32LL))(v18, 0LL, 0LL, a3) < 0 )
    {
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, L"open", 4uLL, v17, a3);
      v9 = 0;
      if ( v6 < 0 )
        goto LABEL_26;
    }
    else
    {
      v9 = 1;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, char *, struct IQuerySource **))(*(_QWORD *)v18 + 80LL))(v18, *a3, a2);
    if ( v6 >= 0 )
    {
      if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v10, *a2) )
        goto LABEL_26;
      v6 = -2147024894;
      SafeRelease<IQuerySource>((__int64 *)a2);
    }
    if ( v9 )
    {
      v11 = StrCSpnW((PCWSTR)*a3, L" ,");
      v12 = *a3;
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)&v12[2 * v13] );
      if ( v11 != (_DWORD)v13 )
      {
        *(_WORD *)&v12[2 * v11] = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, char *, struct IQuerySource **))(*(_QWORD *)v18 + 80LL))(v18, *a3, a2);
      }
    }
    else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
           && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v21) >= 0 )
    {
      CoTaskMemFree(*a3);
      *a3 = 0LL;
      while ( v6 < 0
           && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 1LL,
                 &pv,
                 v22) )
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v18 + 80LL))(v18, pv, &v20) >= 0 )
        {
          if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v14, v20) )
          {
            v15 = v20;
            v6 = 0;
            *a2 = v20;
            (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v15 + 8LL))(v15);
            *a3 = (char *)pv;
            pv = 0LL;
          }
          (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
LABEL_26:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v6 >= 0 )
      return (unsigned int)v6;
LABEL_27:
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    return (unsigned int)v6;
  }
  return (unsigned int)-2147024894;
}
