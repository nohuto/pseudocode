/*
 * XREFs of ACPIBuildPowerResourceExtension
 * Callers:
 *     OSNotifyCreatePowerResource
 * Callees:
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIBuildPowerResourceExtension(volatile signed __int32 *a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  int v5; // ecx
  _QWORD *v6; // r8
  unsigned __int8 *v8; // rdx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'DpcA');
  v5 = 0;
  v6 = Pool2;
  if ( Pool2 )
  {
    v8 = *(unsigned __int8 **)(*(_QWORD *)a1 + 96LL);
    v9 = gdwfAMLI;
    v6[2] = 4LL;
    v6[4] = a1;
    dword_1C006F938 = 0;
    pszDest = 0;
    if ( (v9 & 4) != 0 )
    {
      _InterlockedIncrement(a1 + 2);
    }
    *((_BYTE *)v6 + 40) = v8[1];
    *((_DWORD *)v6 + 16) = 3;
    v10 = *v8;
    if ( (unsigned __int8)v10 < 6u )
    {
      v5 = SystemPowerStateTranslation[v10];
    }
    *((_DWORD *)v6 + 11) = v5;
    v6[7] = v6 + 6;
    v6[6] = v6 + 6;
    v6[16] = v6 + 15;
    v6[15] = v6 + 15;
    v6[14] = v6 + 13;
    v6[13] = v6 + 13;
    v11 = *(_QWORD *)a1;
    *a2 = v6;
    *(_QWORD *)(v11 + 104) = v6;
    return 259LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x19u,
        &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
        144);
    }
    return 3221225626LL;
  }
}
