/*
 * XREFs of RtlGetCurrentProcessorNumberEx
 * Callers:
 *     RtlpGetCurrentProcessorNumberExUninitialized
 * Callees:
 *     NtGetCurrentProcessorNumberEx
 *     RtlpGetCurrentProcessorNumberExUninitialized
 */

void RtlGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  __int64 v1; // rdx
  PPROCESSOR_NUMBER v2; // r8
  char v3; // zf
  unsigned __int32 v4; // eax

  v2 = ProcessorNumber;
  switch ( RtlpGetCurrentProcessorNumberHow )
  {
    case 1:
      __asm { rdpid   rcx }
LABEL_5:
      v2->Group = (unsigned int)ProcessorNumber >> 8;
      *(_WORD *)&v2->Number = (unsigned __int8)ProcessorNumber;
      return;
    case 2:
      __asm { rdtscp }
      goto LABEL_5;
    case 3:
      v4 = __segmentlimit(0x53u);
      if ( v3 )
      {
        ProcessorNumber->Group = v4 & 0x3FF;
        *(_WORD *)&ProcessorNumber->Number = v4 >> 14;
      }
      else
      {
        *ProcessorNumber = 0;
        NtGetCurrentProcessorNumberEx(ProcessorNumber);
      }
      break;
    default:
      RtlpGetCurrentProcessorNumberExUninitialized(ProcessorNumber, v1, ProcessorNumber);
      break;
  }
}
