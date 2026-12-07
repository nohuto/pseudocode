/*
 * XREFs of MiUnlockDriverCode
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetPteAddress
 *     MiGetSystemRegionType
 *     MiUnlockCodePage
 *     RtlImageNtHeader
 */

__int64 __fastcall MiUnlockDriverCode(__int64 a1)
{
  void *v1; // rdi
  __int64 result; // rax
  __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned int *v6; // r14
  unsigned int v7; // edx
  __int64 PteAddress; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx

  v1 = *(void **)(a1 + 48);
  result = MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v1);
  if ( !(_DWORD)result )
  {
    result = MiGetSystemRegionType((unsigned __int64)v1);
    if ( (_DWORD)result != 1 )
    {
      result = (__int64)RtlImageNtHeader(v1);
      v4 = result;
      v5 = 0;
      if ( *(_WORD *)(result + 6) )
      {
        v6 = (unsigned int *)(result + *(unsigned __int16 *)(result + 20) + 32LL);
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 224) + 4LL * v5) )
          {
            v7 = v6[2];
            if ( v7 < *v6 )
            {
              v7 = *v6;
            }
            PteAddress = MiGetPteAddress(((unsigned __int64)v1 + v6[1] + v7 + 4095) & 0xFFFFFFFFFFFFF000uLL);
            v10 = MiGetPteAddress(v9, PteAddress - 8);
            MiUnlockCodePage(v10, v11, 0);
          }
          result = *(unsigned __int16 *)(v4 + 6);
          ++v5;
          v6 += 10;
        }
        while ( v5 < (unsigned int)result );
      }
    }
  }
  return result;
}
