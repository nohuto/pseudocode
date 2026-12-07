/*
 * XREFs of ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@H@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     __security_check_cookie
 */

void __fastcall xxxSendMousePromotion(const struct tagMOUSE_PROMOTION_ENTRY *a1, int a2)
{
  LARGE_INTEGER PerformanceCounter; // r12
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // edi
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // esi
  bool v16; // r14
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-30h]
  int v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+34h] [rbp-1Ch]
  int v24; // [rsp+3Ch] [rbp-14h]
  int v25; // [rsp+40h] [rbp-10h]
  int v26; // [rsp+44h] [rbp-Ch]

  v23 = 0LL;
  v26 = 0;
  v22 = 262142;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = ((unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64) << 8)
     - (*((_DWORD *)a1 + 6) << 8);
  InputTraceLogging::Mouse::InjectInput(3LL, PerformanceCounter.QuadPart);
  v6 = *((_DWORD *)a1 + 4);
  if ( v6 == 3 )
  {
    v7 = *((unsigned __int16 *)a1 + 20);
    HIWORD(v22) |= 0x40u;
    v8 = v5 | v7;
    v9 = *((_DWORD *)a1 + 11);
    v26 = v8;
    if ( (v9 & 0x40) != 0 )
    {
      v26 = v8 | 0x80;
    }
  }
  else if ( v6 == 2 )
  {
    v10 = *((unsigned __int16 *)a1 + 20);
    HIWORD(v22) |= 0x10u;
    v26 = v5 | v10 | 0x80;
  }
  v11 = 0;
  v12 = *((_DWORD *)a1 + 11);
  v13 = 0;
  if ( *(_DWORD *)(gpsi + 1988LL) )
  {
    LOBYTE(v13) = (*((_DWORD *)a1 + 11) & 1) == 0;
  }
  else
  {
    LOBYTE(v13) = (*((_DWORD *)a1 + 11) & 1) != 0;
  }
  v14 = *((_DWORD *)a1 + 5);
  v15 = 1;
  if ( (v14 & 0x40000) != 0 )
  {
    LOWORD(v23) = (v13 != 0 ? 2 : 8) | v23;
    v11 = (v14 >> 15) & 1;
  }
  else if ( (v14 & 0x10000) != 0 )
  {
    LOWORD(v23) = (v13 != 0 ? 1 : 4) | v23;
  }
  v16 = (_DWORD)gptCursorAsync != *((_DWORD *)a1 + 2) || gptCursorAsync->y != *((_DWORD *)a1 + 3);
  if ( (v12 & 2) != 0 && (!(unsigned __int8)Enforced() || (*((_DWORD *)a1 + 11) & 4) == 0) )
  {
    v15 = 0;
  }
  if ( v16 )
  {
    v17 = 10294;
    v24 = *((_DWORD *)a1 + 2);
    v25 = *((_DWORD *)a1 + 3);
  }
  else
  {
    v24 = 0;
    v17 = 2104;
    v25 = 0;
  }
  v18 = v17 | 0x101;
  if ( !a2 )
  {
    v18 = v17;
  }
  v19 = v18 | 0x1000;
  if ( !v11 )
  {
    v19 = v18;
  }
  v20 = v19 | 0x40;
  if ( !v15 )
  {
    v20 = v19;
  }
  LODWORD(v21) = v20;
  SynthesizeMouseInput(
    0LL,
    (__int64)&v22,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    PerformanceCounter.QuadPart,
    v21);
}
