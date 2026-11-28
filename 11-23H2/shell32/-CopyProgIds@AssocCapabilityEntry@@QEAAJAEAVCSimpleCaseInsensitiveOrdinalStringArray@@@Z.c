/*
 * XREFs of ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180047C1C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800476DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCapabilityEntry::CopyProgIds(
        AssocCapabilityEntry *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  unsigned __int64 v2; // rbp
  HRESULT v3; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  LPWSTR *v12; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
  {
    v7 = 0LL;
    v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
           a2,
           *((_QWORD *)this + 2));
    if ( v3 >= 0 )
    {
      while ( v7 < v2 )
      {
        v3 = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 1) + 8 * v7), &ppwsz);
        if ( v3 >= 0 )
        {
          v8 = *((_QWORD *)a2 + 1);
          v3 = 0;
          if ( v8 != *((_QWORD *)a2 + 3)
            || (v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                       a2,
                       v8 + 1),
                v8 = *((_QWORD *)a2 + 1),
                v3 = v9,
                v9 >= 0) )
          {
            v10 = v8 + 1;
            v11 = *(_QWORD *)a2 - 8LL;
            *((_QWORD *)a2 + 1) = v10;
            v12 = (LPWSTR *)(v11 + 8 * v10);
            if ( v12 )
              *v12 = ppwsz;
          }
          if ( v3 < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)v3;
          }
        }
        ++v7;
        if ( v3 < 0 )
          return (unsigned int)v3;
      }
    }
  }
  return (unsigned int)v3;
}
