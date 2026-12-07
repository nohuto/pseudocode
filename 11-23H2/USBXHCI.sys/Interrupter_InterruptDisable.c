/*
 * XREFs of Interrupter_InterruptDisable
 * Callers:
 *     Interrupter_WdfEvtInterruptDisable
 * Callees:
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

unsigned int __fastcall Interrupter_InterruptDisable(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rdx
  __int64 v4; // rbx
  unsigned int Ulong; // eax
  unsigned int *v6; // rdx
  unsigned int result; // eax
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF
  char v9[16]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v9 = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      4u,
      9u,
      0x2Cu,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v9);
  }
  v3 = *(unsigned int **)(a1 + 24);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *(_DWORD *)(a1 + 96) &= ~4u;
  if ( *(_BYTE *)(v4 + 137) )
  {
    Ulong = *v3;
  }
  else
  {
    Ulong = XilRegister_ReadUlong(v4, v3);
  }
  v6 = *(unsigned int **)(a1 + 24);
  result = Ulong & 0xFFFFFFFD;
  if ( !*(_BYTE *)(v4 + 137) )
  {
    return XilRegister_WriteUlong(v4, v6, result);
  }
  *v6 = result;
  _InterlockedOr(v8, 0);
  return result;
}
