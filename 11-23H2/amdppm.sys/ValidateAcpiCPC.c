/*
 * XREFs of ValidateAcpiCPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     CpcRegisterIsSupportedEx
 *     ValidateAcpiCPCRegister
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall ValidateAcpiCPC(int *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // edi
  int v4; // edx
  bool v5; // cc
  unsigned int *v6; // rbp
  char **v7; // r14
  _BYTE *v8; // r15
  _BYTE *v9; // r12
  __int64 i; // rsi
  __int64 result; // rax
  _BYTE *v12; // rcx

  v1 = a1[1];
  v3 = 21;
  if ( v1 == 1 )
  {
    v4 = *a1;
    if ( *a1 != 17 )
    {
      goto LABEL_15;
    }
  }
  else if ( v1 == 2 )
  {
    v4 = *a1;
    if ( *a1 != 21 )
    {
      goto LABEL_15;
    }
    v5 = 1;
    goto LABEL_13;
  }
  v5 = v1 <= 3;
  if ( v1 == 3 )
  {
    v4 = *a1;
    if ( *a1 == 23 )
    {
      goto LABEL_5;
    }
LABEL_15:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x33u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        KeGetPcr()->Prcb.Number,
        v4);
    }
    return 3221225473LL;
  }
LABEL_13:
  if ( !v5 )
  {
    v4 = *a1;
    if ( (unsigned int)*a1 >= 0x17 )
    {
      goto LABEL_5;
    }
    goto LABEL_15;
  }
  if ( v1 == 1 )
  {
    v6 = (unsigned int *)&CpcRegisterTable;
    v3 = 15;
    v7 = &off_1C000D238;
    v8 = &unk_1C000D241;
    v9 = &unk_1C000D240;
    goto LABEL_6;
  }
  if ( v1 == 2 )
  {
    v6 = (unsigned int *)&Cpc2RegisterTable;
    v3 = 19;
    v7 = &off_1C000D068;
    v8 = &unk_1C000D071;
    v9 = &unk_1C000D070;
    goto LABEL_6;
  }
LABEL_5:
  v6 = (unsigned int *)&Cpc3RegisterTable;
  v7 = &off_1C000D3A8;
  v8 = &unk_1C000D3B1;
  v9 = &unk_1C000D3B0;
LABEL_6:
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    result = ValidateAcpiCPCRegister((unsigned __int8 *)a1 + v6[6 * i], v9[24 * i], v8[24 * i], v7[3 * i]);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( !CpcRegisterIsSupportedEx((__int64)(a1 + 32)) && *v12 != 126 && *(_QWORD *)(a1 + 33) != 1LL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x34u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        KeGetPcr()->Prcb.Number);
    }
    return 3221225473LL;
  }
  return 0LL;
}
