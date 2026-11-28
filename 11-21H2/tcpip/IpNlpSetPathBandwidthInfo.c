/*
 * XREFs of IpNlpSetPathBandwidthInfo @ 0x1C0072C0C
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 * Callees:
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_IIDD @ 0x1C017970C (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathBandwidthInfo(__int64 *a1, __int64 a2, char *a3)
{
  int v4; // r10d
  char v6; // si
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  char v11; // al
  PDEVICE_OBJECT v12; // rcx
  __int64 v14; // rdx
  BOOL v15; // [rsp+30h] [rbp-18h]

  v4 = 0;
  *a3 = 0;
  if ( a2 )
  {
    if ( *a1 == 1 )
    {
      *(_BYTE *)(a2 + 32) = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_878c3e3dd9523039bdad990e81108069_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      return 0LL;
    }
    v6 = *((_BYTE *)a1 + 16);
    v7 = *a1;
    v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
    *(_QWORD *)(a2 + 16) += (a1[1] - *(_QWORD *)(a2 + 16)) >> 3;
    if ( (unsigned int)(v9 - *(_DWORD *)(a2 + 4)) > 4 || (v10 = *(_QWORD *)(a2 + 8), v10 <= v7) )
    {
      *(_QWORD *)(a2 + 8) = v7;
      v11 = 1;
      *(_BYTE *)(a2 + 24) = v6;
      v10 = v7;
    }
    else
    {
      v11 = 0;
    }
    *a3 = v11;
    if ( v11 )
    {
      *(_BYTE *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 4) = v9;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v14 = 14LL;
      v15 = 1;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v14 = 15LL;
      v15 = *(_BYTE *)(a2 + 32) == 0;
    }
    LOBYTE(v4) = *(_BYTE *)(a2 + 24) != 0;
    WPP_SF_IIDD(*((_QWORD *)v12 + 3), v14, v10, v10, *(_QWORD *)(a2 + 16), v4, v15);
    return 0LL;
  }
  return 3221225659LL;
}
