/*
 * XREFs of ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805ABFD4
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18013A958 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805A93BC (--1CXPContext@@QEAA@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805AE790 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        __int64 a3,
        PCWSTR *a4,
        IUnknown *punk)
{
  int i; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  PCWSTR psz1; // [rsp+20h] [rbp-78h] BYREF
  int v13; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v14[56]; // [rsp+30h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp-30h] BYREF

  *((_QWORD *)this + 1) = a2;
  memset_0(v14, 0, 0x48uLL);
  IUnknown_Set(&ppunk, punk);
  *(_QWORD *)this = v14;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), &v13);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, int *))(v9 + 48))(v8, &v13) )
  {
    v10 = i;
    if ( i )
      break;
    v8 = (__int64 *)*((_QWORD *)this + 1);
    v9 = *v8;
    if ( v13 == 1 )
    {
      if ( (*(int (__fastcall **)(__int64 *, PCWSTR *, _QWORD))(v9 + 112))(v8, &psz1, 0LL) < 0 || StrCmpIW(psz1, a4[2]) )
        goto LABEL_10;
      v10 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
      break;
    }
  }
  if ( v10 >= 0 )
    goto LABEL_11;
LABEL_10:
  v10 = -2147024885;
LABEL_11:
  CXPContext::~CXPContext((CXPContext *)v14);
  return (unsigned int)v10;
}
