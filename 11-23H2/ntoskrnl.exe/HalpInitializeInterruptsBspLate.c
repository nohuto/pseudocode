/*
 * XREFs of HalpInitializeInterruptsBspLate
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpInterruptModel
 *     HalpInterruptRemapFixedLines
 *     HalpUpdatePerDeviceMsiLimitInformation
 *     KeBugCheckEx
 */

__int64 HalpInitializeInterruptsBspLate()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax

  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && (int)HalpInitializeInterruptRemappingBspLate() < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x7000uLL, 3uLL, 1uLL, 0LL);
  }
  HalpUpdatePerDeviceMsiLimitInformation();
  result = (unsigned int)HalpInterruptModel(v1, v0, v2, v3) - 1;
  if ( (unsigned int)result <= 2 )
  {
    return HalpInterruptRemapFixedLines();
  }
  return result;
}
