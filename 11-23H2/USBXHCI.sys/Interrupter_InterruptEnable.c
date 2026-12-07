/*
 * XREFs of Interrupter_InterruptEnable
 * Callers:
 *     Interrupter_ControllerResetPostReset
 *     Interrupter_WdfEvtInterruptEnable
 * Callees:
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall Interrupter_InterruptEnable(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 v4; // rdi
  unsigned int *v5; // rdx
  unsigned int Ulong; // eax
  int *v7; // rdx
  int result; // eax
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF
  char v10[16]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v10 = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      4u,
      9u,
      0x2Bu,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v10);
  }
  v3 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 96) & 0xFFFFFFF9 | 4;
  if ( *(_BYTE *)(v4 + 137) )
  {
    *v3 = 200;
    _InterlockedOr(v9, 0);
  }
  else
  {
    XilRegister_WriteUlong(v4, v3, 200);
  }
  v5 = *(unsigned int **)(a1 + 24);
  if ( *(_BYTE *)(v4 + 137) )
  {
    Ulong = *v5;
  }
  else
  {
    Ulong = XilRegister_ReadUlong(v4, v5);
  }
  v7 = *(int **)(a1 + 24);
  result = Ulong | 2;
  if ( !*(_BYTE *)(v4 + 137) )
  {
    return XilRegister_WriteUlong(v4, v7, result);
  }
  *v7 = result;
  _InterlockedOr(v9, 0);
  return result;
}
