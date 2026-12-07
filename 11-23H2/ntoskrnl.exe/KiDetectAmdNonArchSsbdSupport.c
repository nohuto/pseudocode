/*
 * XREFs of KiDetectAmdNonArchSsbdSupport
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
 */

void __fastcall KiDetectAmdNonArchSsbdSupport(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v13; // rax

  v2 = *a2;
  if ( (*a2 & 0x80u) == 0LL )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX < 0x80000008 )
    {
      LODWORD(_RBX) = 0;
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
    }
    if ( (_RBX & 0x2000000) != 0 )
    {
      *((_DWORD *)a2 + 2) = -1073676001;
      KiSsbdMsr = -1073676001;
      *a2 = v2 | 0x80;
      return;
    }
    if ( !(unsigned __int8)HviIsAnyHypervisorPresent(_RCX, _RDX) )
    {
      switch ( *(_BYTE *)(a1 + 64) )
      {
        case 0x15:
          v13 = 0x40000000000000LL;
          break;
        case 0x16:
          v13 = 0x200000000LL;
          break;
        case 0x17:
          v13 = 1024LL;
          break;
        default:
          return;
      }
      *a2 |= 0x80uLL;
      *((_DWORD *)a2 + 2) = -1073672160;
      KiSsbdMsr = -1073672160;
      a2[2] = v13;
      KiSsbdBit = v13;
    }
  }
}
