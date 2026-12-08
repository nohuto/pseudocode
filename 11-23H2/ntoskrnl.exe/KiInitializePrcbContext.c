/*
 * XREFs of KiInitializePrcbContext
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartDynamicProcessor
 * Callees:
 *     memset
 *     MmAllocateIndependentPages
 */

__int64 __fastcall KiInitializePrcbContext(struct _KPRCB *a1, int a2)
{
  unsigned __int64 v3; // rcx
  char v4; // di
  unsigned int v5; // ebp
  void *IndependentPages; // rax
  void *v7; // rsi
  _XSAVE_AREA **p_ExtendedState; // rdx
  int v9; // r10d
  unsigned __int64 v10; // r8
  unsigned int ContextFlagsInit; // eax
  int v13; // eax

  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    v3 = (unsigned int)(KeXStateLength + KiXSaveAreaLengthFull + 893);
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v3 = (unsigned int)(v3 + 32);
    }
    v4 = 1;
    if ( (_DWORD)v3 )
    {
      v5 = v3;
      IndependentPages = (void *)MmAllocateIndependentPages(v3, a2);
      v7 = IndependentPages;
      if ( !IndependentPages )
      {
        return 3221225626LL;
      }
      memset(IndependentPages, 0, v5);
      p_ExtendedState = &a1->ExtendedState;
      a1->ExtendedState = (_XSAVE_AREA *)(((unsigned __int64)v7 + 63) & 0xFFFFFFFFFFFFFFC0uLL);
      goto LABEL_7;
    }
  }
  else
  {
    v4 = 0;
  }
  p_ExtendedState = &a1->ExtendedState;
  if ( v4 )
  {
LABEL_7:
    v9 = KeXStateLength - 512;
    v10 = ((unsigned __int64)&(*p_ExtendedState)->LegacyState.Reserved2 + (unsigned int)KiXSaveAreaLengthFull + 1) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_DWORD *)(v10 + 1240) = -1232;
    *(_DWORD *)(v10 + 1244) = 1232;
    *(_DWORD *)(v10 + 1252) = v9;
    *(_DWORD *)(v10 + 1232) = -1232;
    *(_DWORD *)(v10 + 1248) = ((v10 + 1327) & 0xFFFFFFC0) - (v10 + 1232);
    *(_DWORD *)(v10 + 1236) = ((v10 + 1327) & 0xFFFFFFC0) - v10 + v9;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      *(_DWORD *)(v10 + 1260) = 24;
      v13 = ((((v10 + 1327) & 0xFFFFFFC0) + v9 + 7) & 0xFFFFFFF8) - (v10 + 1232);
      *(_DWORD *)(v10 + 1256) = v13;
      *(_DWORD *)(v10 + 1236) = v13 + 1256;
    }
    a1->Context = (_CONTEXT *)v10;
  }
  a1->ContextFlagsInit = 1048587;
  if ( v4 && !a1->Number )
  {
    a1->ContextFlagsInit = 1048651;
    ContextFlagsInit = a1->ContextFlagsInit;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      ContextFlagsInit = 1048779;
    }
    a1->ContextFlagsInit = ContextFlagsInit;
  }
  return 0LL;
}
