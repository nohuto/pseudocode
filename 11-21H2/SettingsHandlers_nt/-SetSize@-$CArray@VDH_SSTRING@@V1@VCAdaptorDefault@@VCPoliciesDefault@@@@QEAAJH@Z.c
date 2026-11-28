/*
 * XREFs of ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215D90
 * Callers:
 *     ?Append@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z @ 0x1802144C4 (-Append@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180215FCC (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v4; // esi
  void *v5; // rbx
  int v6; // r15d
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  int v9; // r12d
  __int64 v10; // r13
  __int64 v11; // rax
  bool v12; // zf
  _QWORD *v13; // rax
  __int64 v14; // rdi
  HANDLE v15; // rax
  void *v16; // rdi
  HANDLE v17; // rax
  _QWORD *v19; // [rsp+50h] [rbp+8h]

  v2 = a2;
  v4 = 0;
  v5 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
      v6 = a2;
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 0, 8 * v2);
      v5 = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_18;
      }
      if ( v6 )
        memcpy_0(v8, *(const void **)(a1 + 8), 8LL * v6);
    }
    if ( (int)v2 < *(_DWORD *)(a1 + 4) )
    {
      v9 = v2;
      v10 = 8 * v2;
      do
      {
        v11 = *(_QWORD *)(a1 + 8);
        v12 = v10 + v11 == 0;
        v13 = (_QWORD *)(v10 + v11);
        v19 = v13;
        if ( !v12 )
        {
          v14 = *v13;
          if ( *v13 )
          {
            v15 = GetProcessHeap();
            HeapFree(v15, 0, (LPVOID)(v14 - 4));
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            *v19 = 0LL;
          }
        }
        ++v9;
        v10 += 8LL;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v16 = *(void **)(a1 + 8);
    if ( v16 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v16);
    }
    *(_QWORD *)(a1 + 8) = v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v2;
  }
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
