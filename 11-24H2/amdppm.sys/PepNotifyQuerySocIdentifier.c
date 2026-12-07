/*
 * XREFs of PepNotifyQuerySocIdentifier
 * Callers:
 *     InitPep
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

void __fastcall PepNotifyQuerySocIdentifier(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  PVOID Pool2; // rax
  void *v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  USHORT v8; // r9
  ULONG v9; // r8d
  _WORD *v10; // rax
  __int64 v11; // rdx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 1120);
  v13 = 0LL;
  v12 = 0LL;
  v3 = PoFxProcessorNotification(v2, 48LL, (__int64)&v12);
  if ( !v3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * (unsigned int)(unsigned __int16)v12 + 2, (ULONG)1919119952);
    v5 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    v6 = *(_QWORD *)(a1 + 1120);
    *((_QWORD *)&v12 + 1) = Pool2;
    v7 = PoFxProcessorNotification(v6, 48LL, (__int64)&v12);
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_18:
        ExFreePoolWithTag(v5, (ULONG)1919119952);
        return;
      }
      v8 = 11;
      v9 = 2;
    }
    else
    {
      v10 = v5;
      v11 = 0x7FFFLL;
      do
      {
        if ( !*v10 )
        {
          break;
        }
        ++v10;
        --v11;
      }
      while ( v11 );
      if ( v11 )
      {
        *((_QWORD *)&v13 + 1) = v5;
        LOWORD(v13) = 2 * (0x7FFF - v11);
        WORD1(v13) = v13 + 2;
      }
      if ( (v11 == 0 ? 0xC000000D : 0) != 0 )
      {
        goto LABEL_18;
      }
      v7 = ((__int64 (__fastcall *)(__int128 *))qword_1400159F8)(&v13);
      if ( v7 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_18;
      }
      v8 = 12;
      v9 = 3;
    }
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v9,
      v8,
      (LPGUID)&WPP_1e2c66cd4e403eb679a1b1edce07a74a_Traceguids,
      v7);
    goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_1e2c66cd4e403eb679a1b1edce07a74a_Traceguids,
      v3);
  }
}
