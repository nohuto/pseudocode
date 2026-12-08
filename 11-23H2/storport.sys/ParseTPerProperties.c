/*
 * XREFs of ParseTPerProperties
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     GetTokenData
 *     memmove
 *     TcglibEalLogError
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ParseTPerProperties(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v6; // r13
  int v7; // r9d
  char v8; // r8
  int v9; // r9d
  __int64 *v10; // r12
  unsigned int v11; // eax
  __int64 *v12; // r14
  __int64 v13; // rdi
  const void *TokenData; // rax
  size_t v15; // r8
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  int v18; // r8d
  int v19; // r9d
  int v20; // r9d
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  __int64 v24; // [rsp+20h] [rbp-50h]
  __int64 v25; // [rsp+20h] [rbp-50h]
  int v26; // [rsp+30h] [rbp-40h]
  unsigned int v27; // [rsp+34h] [rbp-3Ch]
  char Str1[40]; // [rsp+40h] [rbp-30h] BYREF

  v27 = 0;
  if ( *(_DWORD *)(a3 + 8) != 5 || *(_DWORD *)(a3 + 12) != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids,
        MEMORY[8],
        MEMORY[0xC]);
    }
    v8 = 1;
    LOBYTE(v9) = MEMORY[8];
    v25 = MEMORY[0xC];
    goto LABEL_77;
  }
  v6 = *(_QWORD *)(a3 + 16);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 != 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids,
        v7,
        *(_DWORD *)(v6 + 12));
    }
    v8 = 2;
    v9 = *(_DWORD *)(v6 + 8);
    v25 = *(unsigned int *)(v6 + 12);
LABEL_77:
    v27 = -1073741435;
    TcglibEalLogError(*(int **)a1, "ErrInvalidTPerProp", v8, v9, v25, 0LL);
    return v27;
  }
  v26 = 0;
  v10 = *(__int64 **)(v6 + 16);
  if ( *(_DWORD *)(v6 + 12) )
  {
    v11 = 0;
    while ( 1 )
    {
      if ( !v10 )
      {
        return v27;
      }
      if ( *((_DWORD *)v10 + 2) == 6 && *((_DWORD *)v10 + 3) == 2 )
      {
        v12 = (__int64 *)v10[2];
        if ( v12 )
        {
          break;
        }
      }
LABEL_70:
      v10 = (__int64 *)*v10;
      v26 = ++v11;
      if ( v11 >= *(_DWORD *)(v6 + 12) )
      {
        return v27;
      }
    }
    v13 = *v12;
    if ( *((_DWORD *)v12 + 3) <= 0x20u && *(_DWORD *)(v13 + 12) <= 4u )
    {
      TokenData = (const void *)GetTokenData(v10[2]);
      memmove(Str1, TokenData, v15);
      v16 = *((unsigned int *)v12 + 3);
      if ( v16 >= 0x21 )
      {
        _report_rangecheckfailure();
      }
      Str1[v16] = 0;
      if ( !_stricmp(Str1, "MaxComPacketSize") )
      {
        v17 = *(_DWORD *)(v13 + 16);
        *a4 = v17;
        v18 = 0x10000;
        if ( v17 < 0x10000 )
        {
          v18 = v17;
        }
        *(_DWORD *)(a1 + 44) = v18;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v24) = v18;
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids,
            *a4,
            v24);
        }
        goto LABEL_69;
      }
      if ( !_stricmp(Str1, "MaxResponseComPacketSize") )
      {
        v19 = *(_DWORD *)(v13 + 16);
        a4[1] = v19;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids, v19);
        }
        if ( *a4
          && a4[1] > (unsigned int)*a4
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids);
        }
        goto LABEL_69;
      }
      if ( !_stricmp(Str1, "MaxPacketSize") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[2] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 19;
      }
      else if ( !_stricmp(Str1, "MaxIndTokenSize") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[3] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 20;
      }
      else if ( !_stricmp(Str1, "MaxPackets") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[4] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 21;
      }
      else if ( !_stricmp(Str1, "MaxSubpackets") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[5] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 22;
      }
      else if ( !_stricmp(Str1, "MaxMethods") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[6] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 23;
      }
      else if ( !_stricmp(Str1, "MaxSessions") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[7] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 24;
      }
      else if ( !_stricmp(Str1, "MaxAuthentications") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[8] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 25;
      }
      else if ( !_stricmp(Str1, "MaxTransactionLimit") )
      {
        v20 = *(_DWORD *)(v13 + 16);
        a4[9] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 26;
      }
      else
      {
        if ( _stricmp(Str1, "DefSessionTimeout") )
        {
          goto LABEL_69;
        }
        v20 = *(_DWORD *)(v13 + 16);
        a4[10] = v20;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_69;
        }
        v22 = 27;
      }
      WPP_SF_d(v21->Logger, v22, (__int64)&WPP_499fc9d3f6333dd1f161b3ce0c40acfa_Traceguids, v20);
    }
LABEL_69:
    v11 = v26;
    goto LABEL_70;
  }
  return v27;
}
