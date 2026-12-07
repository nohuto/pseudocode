/*
 * XREFs of ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 * Callees:
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

volatile signed __int32 *__fastcall ATL::CSimpleStringT<unsigned short,0>::CloneData(volatile signed __int32 *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rax
  const void *v5; // rdx
  void *v6; // rcx
  size_t v7; // r8

  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
  if ( *((int *)a1 + 4) >= 0 && v2 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))a1 )
  {
    v3 = a1;
    _InterlockedIncrement(a1 + 4);
  }
  else
  {
    v4 = (**v2)(v2, *((unsigned int *)a1 + 2), 2LL);
    v3 = (volatile signed __int32 *)v4;
    if ( !v4 )
    {
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    }
    v5 = (const void *)(a1 + 6);
    *(_DWORD *)(v4 + 8) = *((_DWORD *)a1 + 2);
    v6 = (void *)(v4 + 24);
    v7 = 2LL * (*((_DWORD *)a1 + 2) + 1);
    if ( v7 )
    {
      if ( v4 != -24 )
      {
        if ( a1 != (volatile signed __int32 *)-24LL )
        {
          memcpy_0(v6, v5, v7);
          return v3;
        }
        memset_0(v6, 0, v7);
      }
      *(_DWORD *)_o__errno(v6, v5, v7) = 22;
      invalid_parameter_noinfo();
    }
  }
  return v3;
}
