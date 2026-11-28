/*
 * XREFs of ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180225360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180220648 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x180229E6C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18022A128 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::DumpContents(
        struct IUnknown **this,
        int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v8; // rbx
  int v9; // edi
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  struct IDebugOutput *v13; // [rsp+68h] [rbp+20h] BYREF

  CDumpObject::Init((CDumpObject *)&v13, a3, L"DefView (CDefView)", a2);
  v8 = 1544LL;
  v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v9 >= 0 )
  {
    IUnknown_DumpContents(this[121], a2, a3, &v12);
    v10 = v12 + 1544;
    IUnknown_DumpContents(this[123], a2, a3, &v12);
    v8 = v12 + v10;
    v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  }
  if ( v9 < 0 )
    v8 = 0LL;
  *a4 = v8;
  CDumpObject::~CDumpObject(&v13);
  return (unsigned int)v9;
}
