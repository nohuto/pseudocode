/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1801D08EA
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180030B70 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180065D44 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18053C7B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgidArray::InitFileAssoc(
        CProgidArray *this,
        const unsigned __int16 *a2,
        struct IQuerySource *a3,
        char a4)
{
  int v8; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v8 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
         (__int64)this,
         2uLL);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    if ( a3
      && (*(int (__fastcall **)(struct IQuerySource *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a3 + 32LL))(
           a3,
           0LL,
           0LL,
           &pv) >= 0 )
    {
      CProgidArray::FindOrAdd(this, (const unsigned __int16 *)pv);
    }
    else if ( !a4 )
    {
      CProgidArray::EnumerateCapableFileHandlers(this, a2);
    }
    v8 = 0;
    if ( !*((_QWORD *)this + 1) )
      v8 = -2147024894;
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
