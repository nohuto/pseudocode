/*
 * XREFs of ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803570D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180356940 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18035798C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180357ABC (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x18068ACC0 (DSA_GetSize.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::DumpContents(
        CThumbnailLookupTable *this,
        int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v8; // r14d
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct IDebugOutput *v11; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  CDumpObject::Init((CDumpObject *)&v11, a3, L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = DSA_GetSize(*(HDSA *)(*((_QWORD *)this + 2) + 16LL)) + 8;
  v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 >= 0 )
  {
    IUnknown_DumpContents(*((struct IUnknown **)this + 5), a2, a3, &v10);
    *a4 += v10;
  }
  (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  CDumpObject::~CDumpObject(&v11);
  return (unsigned int)v8;
}
