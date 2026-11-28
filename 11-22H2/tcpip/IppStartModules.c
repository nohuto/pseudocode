/*
 * XREFs of IppStartModules @ 0x1C027C950
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C017C8E4 (WPP_SF_s_ea_1C017C8E4.c)
 */

__int64 __fastcall IppStartModules(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 i; // rdi
  int v11; // [rsp+20h] [rbp-28h]

  v4 = 0;
  v5 = 0LL;
  *a3 = 0;
  if ( a2 )
  {
    for ( i = a1 + 8; ; i += 48LL )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(i + 8))(a4);
      if ( v4 < 0 )
        break;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
          *(const char **)i);
      }
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= a2 )
        return (unsigned int)v4;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v11 = v4;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        *(const char **)(a1 + 48 * v5 + 8),
        v11);
    }
  }
  return (unsigned int)v4;
}
