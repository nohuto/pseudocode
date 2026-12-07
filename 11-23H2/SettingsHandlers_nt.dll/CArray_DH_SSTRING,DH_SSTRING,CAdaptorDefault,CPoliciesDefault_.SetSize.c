/*
 * XREFs of ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z
 * Callers:
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?Check2Grow@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v4; // edi
  void *v5; // r12
  int v6; // r14d
  _QWORD *v7; // r15
  int v8; // ebx
  __int64 *v9; // rcx
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
    {
      v6 = a2;
    }
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v5 = MemoryAlloc(8 * v2);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
      if ( !v5 )
      {
        v11 = 0LL;
        v4 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_15;
      }
      if ( v6 )
      {
        memcpy_0(v5, *(const void **)(a1 + 8), 8LL * v6);
      }
    }
    v7 = (_QWORD *)(a1 + 8);
    if ( (int)v2 < *(_DWORD *)(a1 + 4) )
    {
      v8 = v2;
      do
      {
        v9 = (__int64 *)(*v7 + 8LL * v8);
        if ( v9 )
        {
          SH<unsigned short *,SH_SSTRING>::Reset(v9);
        }
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 4) );
    }
    v11 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v7 = v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v2;
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  return v4;
}
