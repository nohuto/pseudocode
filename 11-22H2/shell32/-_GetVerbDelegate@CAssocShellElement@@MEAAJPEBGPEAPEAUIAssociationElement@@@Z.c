/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180029B00
 * Callers:
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1802B41C0 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x18002A298 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x18002A420 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801A3A3E (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  const unsigned __int16 *v4; // rdi
  CAssocShellVerbElement *v6; // rbx
  struct IQuerySource *v7; // rcx
  signed int result; // eax
  CAssocShellVerbElement *v9; // rax
  struct IAssociationElement *v10; // rbx
  struct IQuerySource *v11; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  v6 = 0LL;
  *a3 = 0LL;
  v7 = (struct IQuerySource *)*((_QWORD *)this + 3);
  if ( !v7 )
    return -2147467259;
  pv = 0LL;
  if ( a2 )
  {
    result = QSOpen2(v7, a2, a2, &v11);
    if ( result >= 0 )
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
    if ( result >= 0 )
    {
      v4 = (const unsigned __int16 *)pv;
      goto LABEL_4;
    }
  }
  if ( result == -2147024894 )
    return -2147023741;
  return result;
}
