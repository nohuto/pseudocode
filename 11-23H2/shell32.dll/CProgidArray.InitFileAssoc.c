/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      v8 = -2147024894;
    }
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
