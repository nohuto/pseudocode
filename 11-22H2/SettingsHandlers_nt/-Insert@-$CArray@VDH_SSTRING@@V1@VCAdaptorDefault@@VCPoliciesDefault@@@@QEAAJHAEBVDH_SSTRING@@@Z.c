/*
 * XREFs of ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x180241DEC
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180242EE8 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18023DCC8 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18024081C (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x180241708 (-Check2Grow@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v4; // rbp
  signed int v6; // ecx
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 < 0 )
  {
    v7 = -2147418113;
LABEL_9:
    v11 = v7;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_22;
  }
  v8 = CSafeMath<unsigned int,0>::SafeAdd(v6, 1, &v19);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_8;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v10 = v19;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v12 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Check2Grow((int *)a1, v10);
  v7 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_10;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 >= v13 )
  {
    v16 = v4;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( v14 )
      v15 = *(_QWORD *)(a1 + 8);
    else
      v15 = 0LL;
    v16 = v4;
    memmove_0((void *)(v14 + 8 * (v4 + 1)), (const void *)(v15 + 8 * v4), 8LL * (v13 - (int)v4));
  }
  v17 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v16);
  *v17 = 0LL;
  if ( v17 )
    *v17 = 0LL;
  DH_SSTRING::operator=((__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v16), a3);
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
