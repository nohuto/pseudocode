/*
 * XREFs of PopAdaptiveGetConsoleSessionState
 * Callers:
 *     PopAdaptiveGetSessionStateUnsafe
 * Callees:
 *     PopAdaptiveCalculateInputRelativeTimeout
 *     PopAdaptiveConsoleSessionOverrideClear
 *     PopSetPowerSettingValueAcDc
 *     PopSetSessionUserStatus
 *     TtmIsEnabled
 */

__int64 __fastcall PopAdaptiveGetConsoleSessionState(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        _DWORD *a5)
{
  char v5; // r15
  int v8; // edi
  char IsEnabled; // al
  int v10; // r10d
  int v11; // r11d
  unsigned int v12; // ebx
  unsigned int *v13; // r14
  unsigned int v14; // ebp
  unsigned int i; // r15d
  int v16; // esi
  unsigned int v17; // eax
  int v18; // eax
  char *v20; // rsi
  unsigned int j; // r14d
  bool v22; // cc
  unsigned __int64 v23; // r10
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // eax
  int v27; // [rsp+20h] [rbp-48h] BYREF
  int v28; // [rsp+24h] [rbp-44h]
  char v30; // [rsp+78h] [rbp+10h]

  v5 = 0;
  v30 = 0;
  v28 = PopInputTimeout;
  v8 = 3;
  IsEnabled = TtmIsEnabled();
  v10 = *(_DWORD *)(a2 + 24);
  v11 = 0;
  if ( IsEnabled )
  {
    v12 = PopDisplayTimeout;
    v14 = 0;
    *a4 = 256;
    v28 = 0;
    v27 = v12;
    v8 = v10 == 0 ? 2 : 0;
    *a5 = 258;
    goto LABEL_18;
  }
  if ( v10 )
  {
    if ( !byte_140C39DC1
      || byte_140C39DC2
      || (v12 = PopAdaptiveLockConsoleTimeout,
          v22 = PopAdaptiveLockConsoleTimeout <= (unsigned int)PopDisplayTimeout,
          v27 = PopAdaptiveLockConsoleTimeout,
          *a4 = 257,
          !v22)
      && !PopEnforceConsoleLockScreenTimeout )
    {
      v12 = PopDisplayTimeout;
      v27 = PopDisplayTimeout;
      *a4 = 256;
    }
    v13 = (unsigned int *)&dword_140C39DF4;
    v14 = 0;
    for ( i = 0; i < 2; ++i )
    {
      if ( *((_BYTE *)v13 - 20) != (_BYTE)v11 )
      {
        v23 = *(_QWORD *)(v13 - 3);
        if ( v23 >= *(_QWORD *)(a2 + 8) )
        {
          v30 = 1;
          if ( *v13 )
          {
            v24 = PopAdaptiveCalculateInputRelativeTimeout(v23, *v13, *(_QWORD *)a2);
            if ( !v14 || v24 < v14 )
            {
              v14 = v24;
              *a5 = i;
            }
          }
          v25 = *(v13 - 1);
          if ( v25 )
          {
            v26 = PopAdaptiveCalculateInputRelativeTimeout(v23, v25, *(_QWORD *)a2);
            if ( !v12 || v26 < v12 )
            {
              v12 = v26;
              *a4 = i;
            }
            v8 = 2;
          }
        }
        else
        {
          PopAdaptiveConsoleSessionOverrideClear(i, 1);
          v11 = 0;
        }
      }
      v13 += 6;
    }
    v27 = v12;
    v16 = 256;
    if ( v8 != 3 )
    {
      goto LABEL_12;
    }
    if ( *(_QWORD *)a2 > (unsigned __int64)qword_140C39DD0 )
    {
      if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                              * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                            - *(_QWORD *)a2)
         / 0x3E8 < (unsigned int)PopInputTimeout
        || !PopInputTimeout )
      {
        v12 = v27;
        v8 = v11;
        goto LABEL_12;
      }
      v12 = v27;
    }
    v8 = 2;
    v30 = 1;
LABEL_12:
    v17 = PopAdaptiveDimTimeout;
    if ( PopAdaptiveDimTimeout )
    {
      if ( PopAdaptiveManualDimTimeout == v11 )
      {
        v17 = v12 > 0x3C ? v12 - 15 : v11;
      }
      else
      {
        v16 = 258;
      }
      if ( v17 && (!v14 || v17 < v14) )
      {
        v14 = v17;
        *a5 = v16;
      }
    }
    v5 = v30;
    goto LABEL_18;
  }
  v14 = 0;
  v12 = dword_140C39DC4;
  v8 = 2;
  *a4 = 256;
  v27 = v12;
  *a5 = 258;
  if ( qword_140C39DD0 != *(_QWORD *)(a2 + 16) )
  {
    qword_140C39DD0 = *(_QWORD *)(a2 + 16);
    v20 = byte_140C39DE0;
    for ( j = 0; j < 2; ++j )
    {
      if ( *v20 && *((_QWORD *)v20 + 1) <= *(_QWORD *)(a2 + 16) )
      {
        PopAdaptiveConsoleSessionOverrideClear(j, 0);
        v11 = 0;
      }
      v20 += 24;
    }
  }
LABEL_18:
  dword_140C39DC4 = v12;
  qword_140C39DC8 = *(_QWORD *)a2;
  v18 = v28;
  *(_DWORD *)a3 = v12;
  if ( v8 )
  {
    v18 = v11;
  }
  *(_DWORD *)(a3 + 4) = v14;
  *(_BYTE *)(a3 + 12) = v5;
  *(_DWORD *)(a3 + 8) = v18;
  PopSetSessionUserStatus(a1, v8);
  return PopSetPowerSettingValueAcDc(&GUID_CONSOLE_VIDEO_TIMEOUT, 4u, &v27);
}
