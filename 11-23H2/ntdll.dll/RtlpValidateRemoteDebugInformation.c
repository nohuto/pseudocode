/*
 * XREFs of RtlpValidateRemoteDebugInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpValidateRange
 */

__int64 __fastcall RtlpValidateRemoteDebugInformation(
        PRTL_DEBUG_INFORMATION a1,
        __int16 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int *Heap; // rax
  PVOID Heaps; // r8
  unsigned int *v12; // r8
  _DWORD *v13; // r8
  unsigned int v14; // r14d
  __int64 v15; // r12
  char *v16; // r8
  PRTL_PROCESS_MODULES Modules; // r14
  __int64 NumberOfModules_low; // rcx
  PRTL_PROCESS_MODULES v19; // r8
  PRTL_PROCESS_LOCKS Locks; // r8
  PRTL_PROCESS_LOCKS v21; // r8
  PRTL_PROCESS_BACKTRACES BackTraces; // r8
  PRTL_PROCESS_BACKTRACES v23; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS v25; // r8
  unsigned __int64 SizeStruct; // r9
  _RTL_BITMAP v27; // [rsp+30h] [rbp-10h] BYREF
  unsigned int *BaseAddress; // [rsp+70h] [rbp+30h]

  v4 = 0;
  if ( !a1->Heaps && !a1->Modules && !a1->Locks && !a1->VerifierOptions )
  {
    return v4;
  }
  if ( a4 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(
                             NtCurrentPeb()->ProcessHeap,
                             8u,
                             ((unsigned __int64)(a4 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
    BaseAddress = Heap;
    if ( !Heap )
    {
      return 3221225626LL;
    }
    Heaps = a1->Heaps;
    v27.SizeOfBitMap = a4;
    v27.Buffer = Heap;
    if ( Heaps )
    {
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)Heaps, 8LL, &v27) )
      {
        goto LABEL_43;
      }
      v12 = (unsigned int *)a1->Heaps;
      if ( !is_mul_ok(*v12, 0x60uLL) || !RtlpValidateRange(a3, a4, (unsigned __int64)(v12 + 2), 96LL * *v12, &v27) )
      {
        goto LABEL_43;
      }
      v13 = a1->Heaps;
      v14 = 0;
      if ( *v13 )
      {
        do
        {
          v15 = 24LL * v14;
          if ( v13[v15 + 11] )
          {
            if ( !is_mul_ok((unsigned int)v13[v15 + 11], 0x20uLL)
              || !RtlpValidateRange(a3, a4, *(_QWORD *)&v13[v15 + 22], 32LL * (unsigned int)v13[v15 + 11], &v27) )
            {
              goto LABEL_43;
            }
          }
          v16 = (char *)a1->Heaps;
          if ( *(_DWORD *)&v16[v15 * 4 + 40] )
          {
            if ( !is_mul_ok(*(unsigned int *)&v16[v15 * 4 + 40], 0x48uLL)
              || !RtlpValidateRange(
                    a3,
                    a4,
                    *(_QWORD *)&v16[v15 * 4 + 80],
                    72LL * *(unsigned int *)&v16[v15 * 4 + 40],
                    &v27) )
            {
              goto LABEL_43;
            }
          }
          v13 = a1->Heaps;
        }
        while ( ++v14 < *v13 );
      }
    }
    Modules = a1->Modules;
    if ( !Modules )
    {
      goto LABEL_31;
    }
    if ( (a2 & 0x100) != 0 )
    {
      while ( RtlpValidateRange(a3, a4, (unsigned __int64)Modules, 2LL, &v27)
           && (!LOWORD(Modules->NumberOfModules)
            || RtlpValidateRange(a3, a4, (unsigned __int64)&Modules->NumberOfModules + 2, 318LL, &v27)) )
      {
        NumberOfModules_low = LOWORD(Modules->NumberOfModules);
        Modules = (PRTL_PROCESS_MODULES)((char *)Modules + NumberOfModules_low);
        if ( !(_WORD)NumberOfModules_low )
        {
          goto LABEL_31;
        }
      }
      goto LABEL_43;
    }
    if ( RtlpValidateRange(a3, a4, (unsigned __int64)a1->Modules, 8LL, &v27) )
    {
      v19 = a1->Modules;
      if ( is_mul_ok(v19->NumberOfModules, 0x128uLL) )
      {
        if ( RtlpValidateRange(a3, a4, (unsigned __int64)v19->Modules, 296LL * v19->NumberOfModules, &v27) )
        {
LABEL_31:
          Locks = a1->Locks;
          if ( !Locks
            || RtlpValidateRange(a3, a4, (unsigned __int64)Locks, 8LL, &v27)
            && (v21 = a1->Locks, is_mul_ok(v21->NumberOfLocks, 0x30uLL))
            && RtlpValidateRange(a3, a4, (unsigned __int64)v21->Locks, 48LL * v21->NumberOfLocks, &v27) )
          {
            BackTraces = a1->BackTraces;
            if ( !BackTraces
              || RtlpValidateRange(a3, a4, (unsigned __int64)BackTraces, 24LL, &v27)
              && (v23 = a1->BackTraces, is_mul_ok(v23->NumberOfBackTraces, 0x110uLL))
              && RtlpValidateRange(a3, a4, (unsigned __int64)v23->BackTraces, 272LL * v23->NumberOfBackTraces, &v27) )
            {
              VerifierOptions = a1->VerifierOptions;
              if ( !VerifierOptions )
              {
                goto LABEL_44;
              }
              if ( RtlpValidateRange(a3, a4, (unsigned __int64)VerifierOptions, 8LL, &v27) )
              {
                v25 = a1->VerifierOptions;
                SizeStruct = v25->SizeStruct;
                if ( SizeStruct >= 8 )
                {
                  if ( RtlpValidateRange(a3, a4, (unsigned __int64)v25->OptionData, SizeStruct - 8, &v27) )
                  {
                    goto LABEL_44;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_43:
    v4 = -1073741823;
LABEL_44:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    return v4;
  }
  return (unsigned int)-1073741823;
}
