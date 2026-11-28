/*
 * XREFs of sub_1C004190C @ 0x1C004190C
 * Callers:
 *     sub_1C0042AA0 @ 0x1C0042AA0 (sub_1C0042AA0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C004190C(_DEVICE_OBJECT *Context)
{
  int *v1; // rbx
  __int64 v3; // rax
  POWER_STATE v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rdx
  NTSTATUS v7; // eax
  unsigned int v8; // ecx
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v1 = (int *)*((_QWORD *)Context + 8);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = v1[1782];
  v11 = 4;
  v12 = 4;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1C00440F0);
  if ( (unsigned int)v3 > 5 )
    v4.SystemState = PowerSystemUnspecified;
  else
    v4.SystemState = (SYSTEM_POWER_STATE)si128.m128i_i32[v3];
  v5 = *((_QWORD *)Context + 8);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 727217266;
    *(_QWORD *)(v6 + 8) = v4.SystemState;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = PoRequestPowerIrp(Context, 2u, v4, (PREQUEST_POWER_COMPLETE)sub_1C00417A0, Context, 0LL);
  v8 = 2009;
  if ( v7 < 0 )
    return 2005;
  return v8;
}
