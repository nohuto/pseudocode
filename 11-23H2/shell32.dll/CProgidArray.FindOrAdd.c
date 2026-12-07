/*
 * XREFs of ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z
 *     __security_check_cookie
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
                (__int64)this,
                v5 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v6 = (LPWSTR *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v6 )
      {
        *v6 = ppwsz;
      }
      return ppwsz;
    }
  }
  return v4;
}
