/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C00952B4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01B0840 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppUpdateUnicastRoute @ 0x1C00907DC (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x1C0093230 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, const void *a4)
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
  _DEVICE_OBJECT *v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-59h]
  unsigned __int16 v25[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v26; // [rsp+54h] [rbp-25h]
  __int64 v27; // [rsp+58h] [rbp-21h] BYREF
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
    v11 = RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4;
  else
    v11 = RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16;
  if ( !v11 )
  {
    updated = IppUpdateUnicastRoute(2, a1, 0, (int)&v28, 0, 0LL, 0, 0, 0LL, (__int64)a4);
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v24) = *(unsigned __int8 *)(a2 + 4);
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_82902959b5fc31a4c75f3a5d26371e83_Traceguids,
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
          v20 = 6LL;
        memmove(&v28, (const void *)(v18 + v20), v26);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)&v28, v10, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v21) = v10;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40) + 184LL))(
            &v28,
            v21,
            0LL,
            0LL,
            v29,
            v25);
          if ( (int)IppFindUnicastRoute((int)v29, v25[0], *a1, (int)a1, (__int64)a4, (__int64)&v27) >= 0 )
          {
            v22 = v27;
            *(_BYTE *)(v27 + 141) = 1;
            IppDereferenceRoute(v22);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v16
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_82902959b5fc31a4c75f3a5d26371e83_Traceguids,
          *v14);
      }
      ++v13;
      v14 += 54;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
