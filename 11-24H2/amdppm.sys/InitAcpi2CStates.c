/*
 * XREFs of InitAcpi2CStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitAcpiCStates
 * Callees:
 *     AcpiEval_CST
 *     ValidateAcpiCStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpi2CStates(__int64 a1, unsigned int **a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned int *v6; // rsi
  unsigned int *v7; // rcx
  char v9[4]; // [rsp+28h] [rbp-10h]
  char v10[4]; // [rsp+28h] [rbp-10h]
  unsigned int *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = AcpiEval_CST(a1, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v11;
    v5 = ValidateAcpiCStates(v11, *(const wchar_t **)(a1 + 64));
    if ( v5 >= 0 )
    {
      v7 = 0LL;
      *a2 = v6;
      v5 = 0;
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v5;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xCu,
          (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids,
          *(_DWORD *)v10);
      }
      v7 = v11;
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, (ULONG)0);
    }
  }
  else if ( v4 == -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xAu,
        (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v4;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xBu,
      (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids,
      *(_DWORD *)v9);
  }
  return (unsigned int)v5;
}
