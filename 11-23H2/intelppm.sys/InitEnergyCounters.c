/*
 * XREFs of InitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitEnergyCountersMsr
 *     InitEnergyCountersMsrEx
 *     memset
 *     PctGetIntelEsuType
 *     ProbeFixedFunctionCounters
 *     ProbeMsr
 *     RetrieveModelParameters
 */

__int64 InitEnergyCounters()
{
  unsigned int Number; // edi
  unsigned int v1; // esi
  int IntelEsuType; // ebx
  unsigned __int64 v3; // rax
  char v4; // r8
  double v5; // xmm1_8
  unsigned __int64 v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax

  Number = KeGetPcr()->Prcb.Number;
  v1 = -1073741637;
  IntelEsuType = PctGetIntelEsuType();
  if ( IntelEsuType == 2 )
  {
    return v1;
  }
  if ( Number )
  {
    goto LABEL_17;
  }
  memset(&unk_1C001EE44, 0, 0xDCuLL);
  EnergyModelContext[0] = IntelEsuType & 1;
  RetrieveModelParameters(&dword_1C001EE88);
  if ( (dword_1C001EE88 & 1) != 0 && !ProbeFixedFunctionCounters() )
  {
    memset(&dword_1C001EE88, 0, 0x98uLL);
    dword_1C001EE88 = 0;
    dword_1C001EE90 = 1;
    dword_1C001EE94[0] = 1593;
  }
  if ( ProbeMsr((__int64)&dword_1C001EE88) )
  {
    v3 = __readmsr(0x606u);
    EnergyModelContext[0] ^= (LOBYTE(EnergyModelContext[0]) ^ (unsigned __int8)((unsigned int)v3 >> 7)) & 0x3E;
    LOBYTE(word_1C001F8D8) = BYTE1(v3) & 0x1F;
    if ( IntelEsuType )
    {
      HIBYTE(word_1C001F8D8) = 1;
      if ( IntelEsuType == 1 )
      {
        v4 = BYTE1(v3) & 0x1F;
        if ( 1LL << (BYTE1(v3) & 0x1F) < 0 )
        {
          v6 = (1LL << v4) & 1 | ((unsigned __int64)(1LL << v4) >> 1);
          v5 = (double)(int)v6 + (double)(int)v6;
        }
        else
        {
          v5 = (double)(int)(1LL << v4);
        }
        unk_1C001EE48 = 1.0 / v5;
      }
    }
    else
    {
      HIBYTE(word_1C001F8D8) = 2;
    }
    if ( dword_1C001EE90 )
    {
      v7 = &unk_1C001EE58;
      v8 = dword_1C001EE90;
      do
      {
        v9 = __readmsr(v7[15]);
        *v7++ = v9;
        --v8;
      }
      while ( v8 );
    }
LABEL_17:
    if ( (dword_1C001EE88 & 1) != 0 )
    {
      if ( (dword_1C001EE88 & 1) == 1 )
      {
        InitEnergyCountersMsrEx(Number);
      }
    }
    else
    {
      InitEnergyCountersMsr(Number);
    }
    return 0;
  }
  return v1;
}
