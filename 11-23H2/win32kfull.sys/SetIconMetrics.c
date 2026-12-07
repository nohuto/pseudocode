/*
 * XREFs of SetIconMetrics
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetLocalizedInt@@YAHIH@Z
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     __security_check_cookie
 *     GreMarkDeletableFont
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     memset_0
 *     UserSetAltScaleFont
 *     UserSetFont
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall SetIconMetrics(struct _UNICODE_STRING *a1, unsigned int *a2)
{
  struct HLFONT__ **v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rax
  unsigned int LocalizedInt; // eax
  unsigned int v8; // eax
  __int64 v9; // rdx
  signed int v10; // r8d
  int v11; // ecx
  __int64 v13; // [rsp+28h] [rbp-B0h]
  _DWORD v14[4]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v15[4]; // [rsp+40h] [rbp-98h] BYREF
  int TWIPSMetricById; // [rsp+44h] [rbp-94h]
  int v17; // [rsp+48h] [rbp-90h]
  int v18; // [rsp+4Ch] [rbp-8Ch]

  memset_0(v15, 0, 0x6CuLL);
  v4 = (struct HLFONT__ **)(GetSessionDpiMetrics() + 64);
  v5 = (unsigned int)UserSetFont(
                       a1,
                       (_DWORD *)((unsigned __int64)(a2 + 4) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
                       0x9Au,
                       v4);
  if ( v5 )
  {
    v6 = Get96DpiMetrics();
    v5 = UserSetAltScaleFont((HBRUSH)*v4, (struct HOBJ__ **)(v6 + 64));
    if ( !v5 )
    {
      GreMarkDeletableFont(*v4);
      GreDeleteObject((__int64)*v4);
      *v4 = 0LL;
      InvalidateKMDpiMetricsCacheDPIMETRICS();
      return 0LL;
    }
  }
  InvalidateKMDpiMetricsCacheDPIMETRICS();
  if ( !v5 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    LODWORD(v13) = 0;
    v14[0] = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 66LL, 1LL, (__int64)v14, v13);
    v18 = v14[0];
    LocalizedInt = GetLocalizedInt(113LL);
    TWIPSMetricById = GetTWIPSMetricById(a1, 0x40u, LocalizedInt);
    v8 = GetLocalizedInt(114LL);
    v17 = GetTWIPSMetricById(a1, 0x41u, v8);
    a2 = (unsigned int *)v15;
  }
  v9 = a2[1];
  v10 = a2[2];
  v11 = *(_DWORD *)(gpsi + 2304LL);
  if ( (int)v9 <= v11 )
  {
    v9 = (unsigned int)v11;
  }
  a2[1] = v9;
  if ( v10 <= *(_DWORD *)(gpsi + 2308LL) )
  {
    v10 = *(_DWORD *)(gpsi + 2308LL);
  }
  a2[2] = v10;
  SetDpiDepSysMet(18LL, v9);
  SetDpiDepSysMet(19LL, a2[2]);
  *(_DWORD *)(gpsi + 2476LL) = EngMulDiv(*(_DWORD *)(gpsi + 2356LL), 96, *(unsigned __int16 *)(gpsi + 6998LL));
  *(_DWORD *)(gpsi + 2480LL) = EngMulDiv(*(_DWORD *)(gpsi + 2360LL), 96, *(unsigned __int16 *)(gpsi + 6998LL));
  if ( a2[3] )
  {
    gdwPUDFlags |= 0x200000u;
  }
  else
  {
    gdwPUDFlags &= ~0x200000u;
  }
  return 1LL;
}
