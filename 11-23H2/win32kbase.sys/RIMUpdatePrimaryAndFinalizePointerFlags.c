/*
 * XREFs of RIMUpdatePrimaryAndFinalizePointerFlags
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsPointerInputTypeRedirected
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     rimFinalizePointerFlags
 *     RIMGetPointerInputType
 *     rimIsPointerDevicePrimaryContactDown
 *     RIMUpdatePrimaryDevice
 */

void __fastcall RIMUpdatePrimaryAndFinalizePointerFlags(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 v3; // r12
  _DWORD *v4; // r14
  int v5; // r13d
  __int64 active; // rax
  int v8; // esi
  __int64 v9; // xmm1_8
  int v10; // edx
  _DWORD *v11; // rbx
  _DWORD *v12; // rcx
  int v13; // r12d
  unsigned int v14; // eax
  int IsPointerInputTypeRedirected; // eax
  __int64 v16; // rdx
  int v17; // r15d
  int v18; // r8d
  _DWORD *v19; // rdx
  int v20; // ecx
  int v21; // eax
  int v22; // r14d
  __int64 v23; // rcx
  int v24; // ebx
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]
  __int64 v27; // [rsp+38h] [rbp-20h] BYREF
  int v28; // [rsp+40h] [rbp-18h]
  __int64 v29; // [rsp+48h] [rbp-10h]
  int IsContactDeliveringPointerData; // [rsp+B8h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  IsContactDeliveringPointerData = 0;
  v4 = 0LL;
  v5 = 0;
  active = RIMCmActiveContactsBeginNoButton((__int64)&v27, a2);
  v8 = 1;
  v9 = *(_QWORD *)(active + 16);
  v25 = *(_OWORD *)active;
  v26 = v9;
  while ( 1 )
  {
    RIMCmActiveContactsEnd((__int64)&v27, a2);
    if ( (_QWORD)v25 == v27 && DWORD2(v25) == v28 && v26 == v29 )
    {
      break;
    }
    v10 = *(_DWORD *)(v26 + 2668);
    v11 = (_DWORD *)(v26 - 16);
    v12 = (_DWORD *)(v26 - 16 + 2444);
    if ( (v10 & 2) != 0 || (v13 = 1, (*v12 & 2) == 0) )
    {
      v13 = 0;
    }
    if ( (v10 & 4) == 0 && (*v12 & 4) != 0 )
    {
      v2 = 1;
    }
    if ( (v11[8] & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1702);
    }
    if ( (v11[8] & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1703);
    }
    if ( (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v11) )
    {
      ++v5;
    }
    if ( (v11[591] & 1) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 1016) && (v13 || v2) && !v4 && !(unsigned int)RIMCmIsContactSuppressed((__int64)v11) )
      {
        IsContactDeliveringPointerData = RIMCmIsContactDeliveringPointerData((__int64)v11);
        v4 = v11;
      }
      v3 = a1;
      rimFinalizePointerFlags(a1, a2, v11);
    }
    else
    {
      v3 = a1;
    }
    RIMCmActiveContactsNext(a2, (__int64)&v25);
    v2 = 0;
  }
  if ( v4 && (!v5 || v5 == 1 && IsContactDeliveringPointerData) )
  {
    if ( *(_QWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
    }
    v4[8] |= 8u;
    v4[611] |= 0x4000000u;
    *(_QWORD *)(a2 + 1016) = v4;
  }
  if ( *(_QWORD *)(a2 + 1016) )
  {
    v14 = RIMGetPointerInputType(a2);
    IsPointerInputTypeRedirected = RIMApiSetIsPointerInputTypeRedirected(v14);
    v16 = *(_QWORD *)(a2 + 1016);
    v17 = IsPointerInputTypeRedirected;
    v18 = *(_DWORD *)(v16 + 2684);
    v19 = (_DWORD *)(v16 + 2444);
    if ( (v18 & 2) != 0 || (v20 = 1, (*v19 & 2) == 0) )
    {
      v20 = 0;
    }
    if ( (v18 & 4) != 0 || (v21 = 1, (*v19 & 4) == 0) )
    {
      v21 = 0;
    }
    if ( v20 || (v22 = 0, v21) )
    {
      v22 = 1;
    }
    v23 = *(_QWORD *)(v3 + 480);
    if ( v23 )
    {
      v24 = RIMGetPointerInputType(v23);
      if ( (v24 == (unsigned int)RIMGetPointerInputType(a2)
         || (unsigned int)rimIsPointerDevicePrimaryContactDown(*(_QWORD *)(v3 + 480))
         || !(unsigned int)rimIsPointerDevicePrimaryContactDown(a2))
        && (!*(_DWORD *)(v3 + 488) || v17) )
      {
        v8 = 0;
      }
    }
    if ( v22 && v8 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 1016) + 2444LL) |= 0x2000u;
      RIMUpdatePrimaryDevice(v3, a2);
    }
  }
}
