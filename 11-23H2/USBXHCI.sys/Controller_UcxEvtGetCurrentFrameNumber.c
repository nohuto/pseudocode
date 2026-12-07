/*
 * XREFs of Controller_UcxEvtGetCurrentFrameNumber
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall Controller_UcxEvtGetCurrentFrameNumber(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r10
  signed __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  char v13[4]; // [rsp+28h] [rbp-10h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065428);
  if ( *(_DWORD *)(v3 + 392) == 1 )
  {
    v4 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v3 + 444)) / 10000;
    v5 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v3 + 88) + 40LL) + 1) >> 3) & 0x7FF;
    _m_prefetchw((const void *)(v3 + 432));
    v6 = *(_QWORD *)(v3 + 432);
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 432), v6, v6);
    }
    while ( v7 != v6 );
    v8 = v5 | (v4 + ((_DWORD)v6 << 11) - (v6 >> 21)) & 0xFFFFF800;
    v9 = ((_WORD)v4 + ((_WORD)v6 << 11) - (unsigned __int16)(v6 >> 21)) & 0x7FF;
    if ( v9 < v5 )
    {
      v11 = v5 - v9;
      v12 = v8 - 2048;
      if ( v11 <= 0x400 )
      {
        v12 = v8;
      }
      v8 = v12;
    }
    else if ( v9 - v5 > 0x400 )
    {
      v8 += 2048;
    }
    _InterlockedExchange64((volatile __int64 *)(v3 + 432), ((unsigned __int64)v8 >> 11) | ((v4 - (v8 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v13 = v8;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v3 + 72),
        5u,
        4u,
        0xB1u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_DWORD *)v13);
    }
    *a2 = v8;
  }
  else
  {
    *a2 = -1;
  }
  return 0LL;
}
