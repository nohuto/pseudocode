/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 * Callers:
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 * Callees:
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  unsigned __int16 *v4; // rdi
  CAssocShellVerbElement *v6; // rbx
  struct IQuerySource *v7; // rcx
  __int64 result; // rax
  CAssocShellVerbElement *v9; // rax
  struct IAssociationElement *v10; // rbx
  struct IQuerySource *v11; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  v6 = 0LL;
  *a3 = 0LL;
  v7 = (struct IQuerySource *)*((_QWORD *)this + 3);
  if ( !v7 )
  {
    return 2147500037LL;
  }
  pv = 0LL;
  if ( a2 )
  {
    result = QSOpen2(v7, a2, a2, &v11);
    if ( (int)result >= 0 )
    {
LABEL_4:
      v9 = (CAssocShellVerbElement *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        v6 = CAssocShellVerbElement::CAssocShellVerbElement(v9, this, v11, *((HKEY *)this + 7), v4);
      }
      v10 = (struct IAssociationElement *)(((unsigned __int64)v6 + 8) & -(__int64)(v6 != 0LL));
      *a3 = v10;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
      result = v10 == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    result = CAssocShellElement::_DefaultVerbSource(this, &v11, (char **)&pv);
    if ( (int)result >= 0 )
    {
      v4 = (unsigned __int16 *)pv;
      goto LABEL_4;
    }
  }
  if ( (_DWORD)result == -2147024894 )
  {
    return 2147943555LL;
  }
  return result;
}
