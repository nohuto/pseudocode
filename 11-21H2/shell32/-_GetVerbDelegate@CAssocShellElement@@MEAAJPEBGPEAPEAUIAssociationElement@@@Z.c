/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800134F0
 * Callers:
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180270AC0 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x1800137BC (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x18026FE44 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  const unsigned __int16 *v4; // rdi
  CAssocShellVerbElement *v6; // rbx
  __int64 v7; // r14
  __int64 result; // rax
  CAssocShellVerbElement *v9; // rax
  struct IAssociationElement *v10; // rbx
  struct IQuerySource *v11; // [rsp+38h] [rbp-260h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v13[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = a2;
  v6 = 0LL;
  *a3 = 0LL;
  v7 = *((_QWORD *)this + 3);
  if ( !v7 )
    return 2147500037LL;
  pv = 0LL;
  if ( a2 )
  {
    StringCchPrintfW(v13, 0x104uLL, L"%s\\%s", L"shell", a2);
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, struct IQuerySource **))(*(_QWORD *)v7 + 80LL))(
               v7,
               v13,
               &v11);
    if ( (int)result >= 0 )
    {
LABEL_4:
      v9 = (CAssocShellVerbElement *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v6 = CAssocShellVerbElement::CAssocShellVerbElement(v9, this, v11, *((HKEY *)this + 7), v4);
      v10 = (struct IAssociationElement *)(((unsigned __int64)v6 + 8) & -(__int64)(v6 != 0LL));
      *a3 = v10;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
      result = v10 == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    result = CAssocShellElement::_DefaultVerbSource(this, &v11, (unsigned __int16 **)&pv);
    if ( (int)result >= 0 )
    {
      v4 = (const unsigned __int16 *)pv;
      goto LABEL_4;
    }
  }
  if ( (_DWORD)result == -2147024894 )
    return 2147943555LL;
  return result;
}
