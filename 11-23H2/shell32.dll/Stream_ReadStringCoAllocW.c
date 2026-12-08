/*
 * XREFs of Stream_ReadStringCoAllocW
 * Callers:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Stream_ReadStringCoAllocW(IStream *a1, __int64 a2, _QWORD *a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  _WORD *v8; // rdi
  unsigned __int16 v10; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v10 = 0;
  v6 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64, _QWORD))lpVtbl->Read)(a1, &v10, 2LL, 0LL);
  if ( v6 >= 0 )
  {
    v7 = v10;
    if ( v10 >= 0x104u )
    {
      v7 = 260;
      v10 = 260;
    }
    v11 = 0LL;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)0x104, 1, (unsigned int)v7 + 1, (void **)&v11);
    if ( v6 >= 0 )
    {
      v8 = v11;
      v6 = ((__int64 (__fastcall *)(IStream *, _WORD *, _QWORD, _QWORD))a1->lpVtbl->Read)(
             a1,
             v11,
             2 * (unsigned int)v10,
             0LL);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        v8[v10] = 0;
        *a3 = v8;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  }
  return (unsigned int)v6;
}
