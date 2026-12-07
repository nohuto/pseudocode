/*
 * XREFs of ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgidArray::_EnumValues(CProgidArray *this, char a2, struct IQuerySource *a3)
{
  void *v5; // rcx
  HKEY *v6; // rdx
  __int64 v7; // rdx
  LPVOID *v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  if ( (*(int (__fastcall **)(struct IQuerySource *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v10) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &pv) )
    {
      v5 = pv;
      if ( *(_WORD *)pv )
      {
        if ( CProgidArray::Find(this, (const unsigned __int16 *)pv)
          || a2 && !IsProgidRegistered((const WCHAR *)pv, v6)
          || (v7 = *((_QWORD *)this + 1), v7 == *((_QWORD *)this + 3))
          && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)this,
                    v7 + 1) < 0 )
        {
          v5 = pv;
        }
        else
        {
          v8 = (LPVOID *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
          if ( v8 )
          {
            *v8 = pv;
          }
          v5 = 0LL;
          pv = 0LL;
        }
      }
      CoTaskMemFree(v5);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
}
