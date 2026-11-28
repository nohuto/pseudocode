/*
 * XREFs of ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180047B30
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180047620 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180047ADC (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x180047E04 (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1801D0D5A (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802B1FF0 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18053C110 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180047BD4 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CProgidArray::FindOrAdd(CProgidArray *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rdi
  __int64 v5; // rdx
  LPWSTR *v6; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = CProgidArray::Find(this, a2);
  if ( !v4 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v5 = *((_QWORD *)this + 1);
    if ( v5 == *((_QWORD *)this + 3)
      && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                this,
                v5 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v6 = (LPWSTR *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v6 )
        *v6 = ppwsz;
      return ppwsz;
    }
  }
  return v4;
}
