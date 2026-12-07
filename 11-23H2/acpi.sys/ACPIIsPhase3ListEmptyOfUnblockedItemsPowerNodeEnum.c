/*
 * XREFs of ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDqqss
 */

__int64 __fastcall ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r11
  int v4; // r10d
  _QWORD *v5; // rdx
  const char *v6; // rcx
  int v7; // r10d
  char v8; // al
  const char *v9; // rbx
  __int64 v10; // r9
  USHORT v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-48h]

  v3 = a1;
  v4 = *(_DWORD *)(a3 + 56);
  if ( (*(_BYTE *)(a1 + 16) & 8) != 0 )
  {
    v5 = *(_QWORD **)(a3 + 40);
    v6 = (const char *)&qword_1C00622D0;
    v7 = v4 | 0x1000000;
    v8 = 0;
    *(_DWORD *)(a3 + 56) = v7;
    v9 = (const char *)&qword_1C00622D0;
    if ( v5 )
    {
      v10 = v5[1];
      v8 = (char)v5;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v6 = (const char *)v5[76];
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)v5[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 44;
LABEL_16:
      WPP_RECORDER_SF_qDqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)&WPP_RECORDER_INITIALIZED,
        a3,
        v11,
        v15,
        a3,
        v7,
        v3,
        v8,
        v6,
        v9);
    }
  }
  else if ( (v4 & 0x10000000) == 0
         && (unsigned int)(_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) - 3) <= 1 )
  {
    v6 = (const char *)&qword_1C00622D0;
    v7 = *(_DWORD *)(a3 + 56) | 0x10000000;
    v8 = 0;
    v12 = *(_QWORD **)(a3 + 40);
    v9 = (const char *)&qword_1C00622D0;
    *(_DWORD *)(a3 + 56) = v7;
    if ( v12 )
    {
      v13 = v12[1];
      v8 = (char)v12;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v6 = (const char *)v12[76];
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)v12[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 45;
      goto LABEL_16;
    }
  }
  return 0LL;
}
