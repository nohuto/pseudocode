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
  __int64 v6; // rax
  ULONG_PTR *v7; // rax
  __int64 v8; // rbx
  ULONG_PTR *Lines; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r13
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _DWORD *v15; // r15
  int v16; // r8d
  ULONG_PTR v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // edx
  __int64 v21; // rcx
  signed __int32 v23[8]; // [rsp+0h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-50h]
  __int128 v25; // [rsp+30h] [rbp-40h]
  __int128 v26; // [rsp+40h] [rbp-30h]
  __int128 v27; // [rsp+50h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-10h]
  unsigned int v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+58h] BYREF

  v3 = *a1;
  v29 = 0;
  v30 = v3;
  HalpInterruptApplyOverrides(&v30, 0LL, 0LL);
  LODWORD(v6) = v30;
  while ( 1 )
  {
    v7 = HalpInterruptLookupController(v6);
    v8 = (__int64)v7;
    if ( !v7 )
    {
      break;
    }
    if ( (v7[31] & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, (ULONG_PTR)v7, 0x7931847uLL);
    }
    Lines = HalpInterruptFindLines((int *)&v30, (__int64)&v29);
    if ( !Lines )
    {
      LODWORD(BugCheckParameter4) = 1071;
      v20 = 18;
      v21 = v8;
      goto LABEL_15;
    }
    v10 = Lines[6];
    if ( *(_BYTE *)(v10 + 16LL * v29) )
    {
      HalpInterruptSetProblemEx(v8, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x43Cu);
      return (unsigned int)-1073741811;
    }
    v11 = 56LL * v29;
    v12 = v11 + Lines[5];
    v13 = *(_OWORD *)(v12 + 16);
    v25 = *(_OWORD *)v12;
    v14 = *(_OWORD *)(v12 + 32);
    v26 = v13;
    *(_QWORD *)&v13 = *(_QWORD *)(v12 + 48);
    v27 = v14;
    v28 = v13;
    HalpInterruptDestinationToTarget(v10, a2, v12 + 24);
    v15 = (_DWORD *)(v12 + 16);
    HalpInterruptFindBestRouting((int *)&v30, *(_QWORD *)a3, v12 + 16);
    _InterlockedOr(v23, 0);
    v16 = HalpInterruptSetLineStateInternal(v8, (__int64)&v30, v12);
    if ( v16 < 0 )
    {
      HalpInterruptSetProblemEx(v8, 7, v16, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x463u);
      v17 = Lines[5];
      v18 = v26;
      *(_OWORD *)(v17 + v11) = v25;
      v19 = v27;
      *(_OWORD *)(v17 + v11 + 16) = v18;
      *(_QWORD *)&v18 = v28;
      *(_OWORD *)(v17 + v11 + 32) = v19;
      *(_QWORD *)(v17 + v11 + 48) = v18;
      return (unsigned int)v16;
    }
    if ( *(_DWORD *)(v12 + 20) == *(_DWORD *)(a3 + 4) && *v15 == *(_DWORD *)a3 )
    {
      return (unsigned int)v16;
    }
    v6 = *(_QWORD *)v15;
    v30 = *(_QWORD *)v15;
  }
  LODWORD(BugCheckParameter4) = 1047;
  v20 = 17;
  v21 = 0LL;
LABEL_15:
  HalpInterruptSetProblemEx(
    v21,
    v20,
    0,
    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
    BugCheckParameter4);
  return (unsigned int)-1073741275;
}
