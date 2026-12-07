/*
 * XREFs of HalpInterruptSetLineState
 * Callers:
 *     HalEnableInterrupt
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSetLineState(
        __int64 *a1,
        unsigned int a2,
        char a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8)
{
  ULONG_PTR v8; // r13
  char v9; // si
  ULONG_PTR *i; // rax
  __int64 v11; // rdi
  ULONG_PTR *Lines; // r15
  __int64 v13; // rcx
  __int64 v14; // r12
  __int128 v15; // xmm10
  __int64 v16; // r14
  ULONG_PTR v17; // rbx
  bool v18; // zf
  __int64 v19; // xmm0_8
  __int128 v20; // xmm6
  __int128 v21; // xmm7
  __int128 v22; // xmm8
  __int64 v23; // xmm9_8
  _DWORD *v24; // r14
  int BestRouting; // r8d
  int v27; // r8d
  int Priority; // eax
  char v29; // cl
  ULONG_PTR v30; // rax
  int v31; // edx
  __int64 v32; // rcx
  signed __int32 v33[8]; // [rsp+8h] [rbp-B9h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+28h] [rbp-99h]
  _QWORD v35[3]; // [rsp+38h] [rbp-89h]
  __int128 v36; // [rsp+50h] [rbp-71h]
  __int128 v37; // [rsp+60h] [rbp-61h]
  __int128 v38; // [rsp+70h] [rbp-51h]
  __int64 v39; // [rsp+108h] [rbp+47h] BYREF
  char v40; // [rsp+118h] [rbp+57h]
  int v41; // [rsp+120h] [rbp+5Fh] BYREF

  v41 = a4;
  v40 = a3;
  a8 = 0;
  v8 = a2;
  if ( a5 == 3 )
  {
    v9 = 1;
    a5 = 2;
  }
  else if ( a5 == 4 )
  {
    v9 = 1;
    a5 = 1;
  }
  else
  {
    v9 = 0;
  }
  v39 = *a1;
  HalpInterruptApplyOverrides(&v39, &a5, &v41);
  for ( i = HalpInterruptLookupController(v39); ; i = HalpInterruptLookupController(v39) )
  {
    v11 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( (i[31] & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, (ULONG_PTR)i, 0x7931847uLL);
    }
    Lines = HalpInterruptFindLines((int *)&v39, (__int64)&a8);
    if ( !Lines )
    {
      LODWORD(BugCheckParameter4) = 2240;
      v31 = 18;
      v32 = v11;
      goto LABEL_36;
    }
    v13 = Lines[6];
    v14 = 2LL * a8;
    if ( *(_BYTE *)(v13 + 16LL * a8) )
    {
      HalpInterruptSetProblemEx(v11, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8CDu);
      return (unsigned int)-1073741811;
    }
    v15 = *(_OWORD *)(v13 + 16LL * a8);
    v16 = 56LL * a8;
    v17 = v16 + Lines[5];
    v35[0] = v16;
    v18 = *(_BYTE *)(v13 + 16LL * a8 + 12) == 0;
    v19 = *(_QWORD *)(v17 + 48);
    v20 = *(_OWORD *)v17;
    v21 = *(_OWORD *)(v17 + 16);
    v22 = *(_OWORD *)(v17 + 32);
    *(_OWORD *)&v35[1] = *(_OWORD *)v17;
    v36 = v21;
    v37 = v22;
    v23 = v19;
    *(_QWORD *)&v38 = v19;
    if ( v18 )
    {
      v27 = HalpInterruptDestinationToTarget(v13, a6, v17 + 24);
      if ( v27 < 0 )
      {
        HalpInterruptSetProblemEx(v11, 22, v27, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x91Au);
        goto LABEL_31;
      }
      v24 = (_DWORD *)(v17 + 16);
      BestRouting = HalpInterruptFindBestRouting((int *)&v39, *(_QWORD *)a7, v17 + 16);
      if ( BestRouting < 0 )
      {
        goto LABEL_24;
      }
      *(_DWORD *)v17 = a5;
      *(_DWORD *)(v17 + 8) = v41;
      *(_BYTE *)(v17 + 4) = v9;
      *(_DWORD *)(v17 + 12) = 16;
      *(_DWORD *)(v17 + 48) = v8;
      Priority = HalpInterruptGetPriority(v11, v8);
      v29 = v40;
      *(_DWORD *)(v17 + 52) = Priority;
      *((_BYTE *)&HalpHwToSwIrqlMap + ((unsigned __int64)(unsigned __int8)v8 >> 4)) = v29;
    }
    else
    {
      if ( !HalpHvPresent
        && (*(_DWORD *)(v17 + 48) != (_DWORD)v8
         || *(_DWORD *)(v17 + 8) != v41
         || *(_DWORD *)v17 != a5
         || *(_BYTE *)(v17 + 4) != v9) )
      {
        HalpInterruptSetProblemEx(v11, 32, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8F7u);
        KeBugCheckEx(0x5Cu, 0x202uLL, v17, *(unsigned int *)(v17 + 48), v8);
      }
      *(_DWORD *)(v17 + 12) |= 0x10u;
      v24 = (_DWORD *)(v17 + 16);
    }
    _InterlockedOr(v33, 0);
    BestRouting = HalpInterruptSetLineStateInternal(v11, (__int64)&v39, v17);
    if ( BestRouting < 0 )
    {
      v23 = v38;
      v22 = v37;
      v21 = v36;
      v20 = *(_OWORD *)&v35[1];
LABEL_24:
      v16 = v35[0];
LABEL_31:
      v30 = Lines[5];
      *(_OWORD *)(v30 + v16) = v20;
      *(_OWORD *)(v30 + v16 + 16) = v21;
      *(_OWORD *)(v30 + v16 + 32) = v22;
      *(_QWORD *)(v30 + v16 + 48) = v23;
      *(_OWORD *)(Lines[6] + 8 * v14) = v15;
      return (unsigned int)BestRouting;
    }
    if ( *(_DWORD *)(v17 + 20) == *(_DWORD *)(a7 + 4) && *v24 == *(_DWORD *)a7 )
    {
      return 0;
    }
    v39 = *(_QWORD *)v24;
  }
  LODWORD(BugCheckParameter4) = 2216;
  v31 = 17;
  v32 = 0LL;
LABEL_36:
  HalpInterruptSetProblemEx(
    v32,
    v31,
    0,
    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
    BugCheckParameter4);
  return (unsigned int)-1073741275;
}
