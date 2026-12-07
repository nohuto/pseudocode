/*
 * XREFs of KiIntSteerChooseInitialTargetProcessors
 * Callers:
 *     KiIntSteerConnect
 * Callees:
 *     KeIntSteerGetSteeringMode
 *     KiIntPartGetLowestClassProcessorInMask
 *     KiIntRedirectConnnect
 */

__int64 __fastcall KiIntSteerChooseInitialTargetProcessors(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  unsigned int v9; // r15d
  int v11; // ebp
  int SteeringMode; // r14d
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int v15; // ecx
  __int64 v17; // rcx

  v7 = a3 + 24;
  v9 = a2;
  v11 = 0;
  *(_OWORD *)a6 = 0LL;
  SteeringMode = KeIntSteerGetSteeringMode((bool)a1, a2, a5, *(_DWORD *)(a3 + 16), a3 + 24);
  if ( SteeringMode != 2 || (v11 = KiIntRedirectConnnect(a1, v9, a3), v11 >= 0) )
  {
    v13 = *(unsigned __int16 *)(v7 + 8);
    *(_WORD *)(a6 + 8) = v13;
    if ( SteeringMode )
    {
      v14 = (*(_QWORD *)v7 & qword_140C41688[v13]) == 0;
      *(_QWORD *)a6 = *(_QWORD *)v7 & qword_140C41688[v13];
      if ( !v14 )
      {
        v7 = a6;
      }
      v15 = KiProcessorIndexToNumberMappingTable[(unsigned int)KiIntPartGetLowestClassProcessorInMask(v7)];
      *(_DWORD *)(a6 + 10) = 0;
      *(_WORD *)(a6 + 14) = 0;
      *(_QWORD *)a6 = 1LL << (v15 & 0x3F);
      *(_WORD *)(a6 + 8) = v15 >> 6;
      goto LABEL_6;
    }
    v17 = *(_QWORD *)v7;
    *(_QWORD *)a6 = *(_QWORD *)v7;
    if ( (unsigned __int16)KiIntSteerAffinitizedInterrupts <= (unsigned __int16)v13 )
    {
      if ( HIWORD(KiIntSteerAffinitizedInterrupts) <= (unsigned __int16)v13 )
      {
LABEL_6:
        *a7 = SteeringMode;
        return (unsigned int)v11;
      }
      LOWORD(KiIntSteerAffinitizedInterrupts) = v13 + 1;
    }
    qword_140C41568[v13] |= v17;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
