/*
 * XREFs of ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RIMLockExclusive
 */

void __fastcall CBaseInput::OnInputSuppressedValueChanged(__int64 a1)
{
  char v1; // si
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 i; // rdi
  int v5; // r8d
  __int64 v6; // rax
  int v7; // ecx
  int v8; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+48h] [rbp-9h] BYREF
  _DWORD *v10; // [rsp+68h] [rbp+17h]
  int v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+74h] [rbp+23h]
  __int64 v13; // [rsp+78h] [rbp+27h]
  _DWORD v14[2]; // [rsp+80h] [rbp+2Fh] BYREF
  int *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]

  v1 = a1;
  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 3232));
  for ( i = *(_QWORD *)(SGDGetUserSessionState(v3) + 3248); i; i = *(_QWORD *)(i + 56) )
  {
    if ( v1 )
    {
      *(_DWORD *)(i + 2304) = 0;
    }
    else if ( *(_DWORD *)(i + 2304)
           && (unsigned int)dword_1C027E3D8 > 5
           && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
    {
      v17 = 0;
      v12 = 0;
      v15 = &v8;
      v8 = v5;
      v10 = v14;
      v16 = 4;
      v11 = 2;
      v6 = *(_QWORD *)(i + 216);
      v7 = *(unsigned __int16 *)(i + 208);
      v14[1] = 0;
      v13 = v6;
      v14[0] = v7;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E3D8,
        (unsigned __int8 *)dword_1C025440D,
        0LL,
        0LL,
        5u,
        &v9);
    }
  }
  *(_QWORD *)(v2 + 3240) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 3232), 0);
  KeLeaveCriticalRegion();
}
