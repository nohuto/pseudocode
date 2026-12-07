/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes
 * Callers:
 *     Ipv4pConfigureIscsiRoutes
 *     Ipv6pConfigureIscsiInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_V4MAPPED
 *     IppDereferenceRoute
 *     IppFindUnicastRoute
 *     IppUpdateUnicastRoute
 *     memmove
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, void *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  char v10; // r12
  bool v11; // zf
  int updated; // r9d
  __int64 v13; // rdi
  unsigned __int8 *v14; // rbx
  BOOLEAN v15; // al
  WPP_TRACE_CONTROL_BLOCK *v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-59h]
  unsigned __int16 v25[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v26; // [rsp+54h] [rbp-25h]
  volatile signed __int32 *v27; // [rsp+58h] [rbp-21h] BYREF
  __int128 v28; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *a1;
  v25[0] = 0;
  v6 = a3;
  v28 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v27 = 0LL;
  v26 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v10 = 8 * v26;
  if ( (int *)v7 == &Ipv4Global )
  {
    v11 = RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4;
  }
  else
  {
    v11 = RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16;
  }
  if ( !v11 )
  {
    updated = IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)&v28, 0, 0LL, 0, 0, 0LL, (char *)a4);
    if ( updated < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v24) = *(unsigned __int8 *)(a2 + 4);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids,
        updated,
        v24);
    }
  }
  if ( (_DWORD)v6 )
  {
    v13 = 0LL;
    v14 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54 * v13 + a2 + 102 + 6));
      if ( (v17 == v19) == v15 )
      {
        v20 = 18LL;
        if ( v17 != v19 )
        {
          v20 = 6LL;
        }
        memmove(&v28, (const void *)(v18 + v20), v26);
        if ( (int)IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)&v28, v10, 0LL, 0, 0, 0LL, (char *)a4) >= 0 )
        {
          LOBYTE(v21) = v10;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40) + 184LL))(
            &v28,
            v21,
            0LL,
            0LL,
            v29,
            v25);
          if ( (int)IppFindUnicastRoute((__int64)v29, v25[0], *a1, (__int64)a1, a4, &v27) >= 0 )
          {
            v22 = v27;
            *((_BYTE *)v27 + 141) = 1;
            IppDereferenceRoute((__int64)v22);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v16
             && WPP_GLOBAL_Control->Level >= 3u
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids, *v14);
      }
      ++v13;
      v14 += 54;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
