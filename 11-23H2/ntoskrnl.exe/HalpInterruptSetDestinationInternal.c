/*
 * XREFs of HalpInterruptSetDestinationInternal
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSetDestinationInternal(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  ULONG_PTR *i; // rax
  __int64 v7; // rbx
  ULONG_PTR *Lines; // rdi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r13
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _DWORD *v14; // r15
  int v15; // r8d
  ULONG_PTR v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // edx
  __int64 v20; // rcx
  signed __int32 v22[8]; // [rsp+0h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-50h]
  __int128 v24; // [rsp+30h] [rbp-40h]
  __int128 v25; // [rsp+40h] [rbp-30h]
  __int128 v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  unsigned int v28; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h] BYREF

  v3 = *a1;
  v28 = 0;
  v29 = v3;
  HalpInterruptApplyOverrides(&v29, 0LL, 0LL);
  for ( i = HalpInterruptLookupController(v29); ; i = HalpInterruptLookupController(v29) )
  {
    v7 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( (i[31] & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, (ULONG_PTR)i, 0x7931847uLL);
    }
    Lines = HalpInterruptFindLines((int *)&v29, (__int64)&v28);
    if ( !Lines )
    {
      LODWORD(BugCheckParameter4) = 1071;
      v19 = 18;
      v20 = v7;
      goto LABEL_15;
    }
    v9 = Lines[6];
    if ( *(_BYTE *)(v9 + 16LL * v28) )
    {
      HalpInterruptSetProblemEx(v7, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x43Cu);
      return (unsigned int)-1073741811;
    }
    v10 = 56LL * v28;
    v11 = v10 + Lines[5];
    v12 = *(_OWORD *)(v11 + 16);
    v24 = *(_OWORD *)v11;
    v13 = *(_OWORD *)(v11 + 32);
    v25 = v12;
    *(_QWORD *)&v12 = *(_QWORD *)(v11 + 48);
    v26 = v13;
    v27 = v12;
    HalpInterruptDestinationToTarget(v9, a2, v11 + 24);
    v14 = (_DWORD *)(v11 + 16);
    HalpInterruptFindBestRouting((int *)&v29, *(_QWORD *)a3, v11 + 16);
    _InterlockedOr(v22, 0);
    v15 = HalpInterruptSetLineStateInternal(v7, (__int64)&v29, v11);
    if ( v15 < 0 )
    {
      HalpInterruptSetProblemEx(v7, 7, v15, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x463u);
      v16 = Lines[5];
      v17 = v25;
      *(_OWORD *)(v16 + v10) = v24;
      v18 = v26;
      *(_OWORD *)(v16 + v10 + 16) = v17;
      *(_QWORD *)&v17 = v27;
      *(_OWORD *)(v16 + v10 + 32) = v18;
      *(_QWORD *)(v16 + v10 + 48) = v17;
      return (unsigned int)v15;
    }
    if ( *(_DWORD *)(v11 + 20) == *(_DWORD *)(a3 + 4) && *v14 == *(_DWORD *)a3 )
    {
      return (unsigned int)v15;
    }
    v29 = *(_QWORD *)v14;
  }
  LODWORD(BugCheckParameter4) = 1047;
  v19 = 17;
  v20 = 0LL;
LABEL_15:
  HalpInterruptSetProblemEx(
    v20,
    v19,
    0,
    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
    BugCheckParameter4);
  return (unsigned int)-1073741275;
}
