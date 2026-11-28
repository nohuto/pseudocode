/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C00A173C (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A417C (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppUpdateUnicastRoute @ 0x1C0099D08 (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x1C009B4F4 (IppFindUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, const void *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  char v10; // r12
  int updated; // r9d
  __int64 v12; // rdi
  unsigned __int8 *v13; // rbx
  BOOLEAN v14; // al
  _DEVICE_OBJECT *v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-59h]
  unsigned __int16 v24[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v25; // [rsp+54h] [rbp-25h]
  __int64 v26; // [rsp+58h] [rbp-21h] BYREF
  __int128 v27; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v28[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *a1;
  v24[0] = 0;
  v6 = a3;
  v27 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v26 = 0LL;
  v25 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v10 = 8 * v25;
  if ( (int *)v7 == &Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, a1, 0, (int)&v27, 0, 0LL, 0, 0, 0LL, (__int64)a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v23) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_878c3e3dd9523039bdad990e81108069_Traceguids,
      updated,
      v23);
  }
LABEL_10:
  if ( (_DWORD)v6 )
  {
    v12 = 0LL;
    v13 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v14 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54 * v12 + a2 + 102 + 6));
      if ( (v16 == v18) == v14 )
      {
        v19 = 18LL;
        if ( v16 != v18 )
          v19 = 6LL;
        memmove(&v27, (const void *)(v17 + v19), v25);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)&v27, v10, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v20) = v10;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40) + 184LL))(
            &v27,
            v20,
            0LL,
            0LL,
            v28,
            v24);
          if ( (int)IppFindUnicastRoute((int)v28, v24[0], *a1, (int)a1, (__int64)a4, (__int64)&v26) >= 0 )
          {
            v21 = v26;
            *(_BYTE *)(v26 + 141) = 1;
            IppDereferenceRoute(v21);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v15
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_878c3e3dd9523039bdad990e81108069_Traceguids,
          *v13);
      }
      ++v12;
      v13 += 54;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
