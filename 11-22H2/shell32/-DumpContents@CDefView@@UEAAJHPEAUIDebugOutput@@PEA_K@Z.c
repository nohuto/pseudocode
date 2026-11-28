/*
 * XREFs of ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18036C6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180357130 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18035817C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1803582AC (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::DumpContents(
        struct IUnknown **this,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v8; // rbx
  int v9; // edi
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  struct IDebugOutput *v13; // [rsp+68h] [rbp+20h] BYREF

  CDumpObject::Init(&v13, a3, L"DefView (CDefView)", a2);
  v8 = 2016LL;
  v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v9 >= 0 )
  {
    IUnknown_DumpContents(this[124], a2, a3, &v12);
    v10 = v12 + 2016;
    IUnknown_DumpContents(this[126], a2, a3, &v12);
    v8 = v12 + v10;
    v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  }
  if ( v9 < 0 )
    v8 = 0LL;
  *a4 = v8;
  CDumpObject::~CDumpObject(&v13);
  return (unsigned int)v9;
}
