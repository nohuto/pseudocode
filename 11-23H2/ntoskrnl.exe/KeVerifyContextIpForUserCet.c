/*
 * XREFs of KeVerifyContextIpForUserCet
 * Callers:
 *     KiVerifyContextRecord
 *     PspGetSetContextInternal
 * Callees:
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextIpForUserCet
 */

__int64 __fastcall KeVerifyContextIpForUserCet(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v5; // rbp
  unsigned int v7; // ebx
  unsigned int v9; // edi
  unsigned int v10; // edi
  void (__fastcall *v11)(void *); // r8
  int v12; // edx
  unsigned __int8 v13; // r9

  v5 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(a1 + 116) & 0x100000) != 0 )
  {
    v9 = *(_DWORD *)(v5 + 2516);
    if ( (v9 & 0x20000) != 0 && (*(_DWORD *)(a2 + 48) & 0x100001) == 0x100001 )
    {
      v10 = v9 >> 31;
      v7 = KiVerifyContextIpForUserCet(a1, a2, a3, v10, a4);
      if ( v7 != -1073740278 )
      {
        return v7;
      }
      v11 = *(void (__fastcall **)(void *))(a2 + 248);
      v12 = *a3;
      v13 = v10 ^ 1;
      if ( (*(_DWORD *)(v5 + 2516) & 0x40000) == 0 )
      {
        KiLogUserCetSetContextIpValidationFailure(2, v12, v11, v13);
        return v7;
      }
      KiLogUserCetSetContextIpValidationFailure(1, v12, v11, v13);
    }
  }
  return 0;
}
