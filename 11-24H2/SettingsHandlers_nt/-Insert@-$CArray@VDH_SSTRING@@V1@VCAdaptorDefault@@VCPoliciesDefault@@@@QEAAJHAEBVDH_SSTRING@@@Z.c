/*
 * XREFs of ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x18028EBE0
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x18028FCF8 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18028A4CC (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18028D098 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18028E4DC (-Check2Grow@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v4; // rsi
  int v6; // ebp
  signed int v7; // ecx
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 < 0 )
  {
    v8 = -2147418113;
LABEL_10:
    v11 = v8;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_23;
  }
  v19 = 0;
  v9 = CSafeMath<unsigned int,0>::SafeAdd(v7, 1, &v19);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_9;
  }
  if ( v19 < 0 )
  {
    v8 = -2147024362;
    v10 = -2147024362;
    goto LABEL_5;
  }
  v6 = v19;
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_10;
  v12 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Check2Grow((int *)a1, v6);
  v8 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_11;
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
  DH_SSTRING::operator=((_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v16), a3);
  ++*(_DWORD *)(a1 + 4);
  v8 = 0;
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return (unsigned int)v8;
}
