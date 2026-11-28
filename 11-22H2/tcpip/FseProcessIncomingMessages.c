/*
 * XREFs of FseProcessIncomingMessages @ 0x1C01D0484
 * Callers:
 *     OnReceiveComplete @ 0x1C01D1460 (OnReceiveComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WPP_SF__guid_d @ 0x1C01773B4 (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1C01CD6D8 (WPP_SF__guid_.c)
 *     FseProcessIncomingMessage @ 0x1C01D0368 (FseProcessIncomingMessage.c)
 *     WPP_SF__guid_DDD @ 0x1C01D1A68 (WPP_SF__guid_DDD.c)
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  size_t v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned int v7; // r14d
  void *v8; // rcx
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rdx
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rdx
  size_t v14; // r8
  void *v15; // rcx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  _OWORD v20[2]; // [rsp+40h] [rbp-68h] BYREF

  v3 = *(unsigned int **)(a1 + 48);
  v4 = *(unsigned int *)(a2 + 56);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x25u,
      (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
      v5 + 24,
      v4);
  if ( !*(_DWORD *)(v5 + 1160) )
  {
LABEL_30:
    if ( (_DWORD)v4 )
    {
      while ( (unsigned int)v4 > 0x20 )
      {
        v17 = *v3;
        if ( (unsigned int)v17 > (unsigned int)v4 )
          break;
        FseProcessIncomingMessage(v5, (__int64)v3, v17);
        v18 = *v3;
        v3 = (unsigned int *)((char *)v3 + v18);
        LODWORD(v4) = v4 - v18;
        if ( !(_DWORD)v4 )
          return 1;
      }
      memmove((void *)(v5 + 136), v3, (unsigned int)v4);
      *(_DWORD *)(v5 + 1160) = v4;
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x26u,
      (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
      v5 + 24);
  v6 = *(unsigned int *)(v5 + 1160);
  if ( (unsigned int)v6 < 4 )
  {
    if ( (unsigned int)v4 < 32 - (int)v6 )
    {
      memmove((void *)(v6 + v5 + 136), v3, v4);
      *(_DWORD *)(v5 + 1160) += v4;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v10 = 41;
      goto LABEL_27;
    }
    v14 = *(unsigned int *)(v5 + 1160);
    v20[0] = 0LL;
    memmove(v20, (const void *)(v5 + 136), v14);
    memmove((char *)v20 + v6, v3, (unsigned int)(32 - v6));
    v7 = v20[0];
    if ( (unsigned int)(LODWORD(v20[0]) - 33) <= 0x3DF )
    {
      v15 = (void *)(v6 + v5 + 136);
      if ( (unsigned int)v4 < LODWORD(v20[0]) - (int)v6 )
      {
        memmove(v15, v3, v4);
        *(_DWORD *)(v5 + 1160) += v4;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          return 1;
        v10 = 43;
        goto LABEL_27;
      }
      memmove(v15, v3, (unsigned int)(LODWORD(v20[0]) - v6));
      v11 = v5 + 136;
      goto LABEL_29;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v13 = 42LL;
LABEL_38:
    WPP_SF__guid_DDD(*((_QWORD *)v12 + 3), v13, a3, v5 + 24, v7);
    return 0;
  }
  v7 = *(_DWORD *)(v5 + 136);
  if ( v7 - 33 > 0x3DF )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v13 = 39LL;
    goto LABEL_38;
  }
  v8 = (void *)(v6 + v5 + 136);
  if ( (unsigned int)v4 >= v7 - (unsigned int)v6 )
  {
    memmove(v8, v3, v7 - (unsigned int)v6);
    v11 = v5 + 136;
LABEL_29:
    v16 = *(_DWORD *)(v5 + 1160);
    v3 = (unsigned int *)((char *)v3 + v7 - v16);
    LODWORD(v4) = v16 - v7 + v4;
    FseProcessIncomingMessage(v5, v11, v7);
    *(_DWORD *)(v5 + 1160) = 0;
    goto LABEL_30;
  }
  memmove(v8, v3, v4);
  *(_DWORD *)(v5 + 1160) += v4;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    return 1;
  v10 = 40;
LABEL_27:
  WPP_SF_(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids);
  return 1;
}
