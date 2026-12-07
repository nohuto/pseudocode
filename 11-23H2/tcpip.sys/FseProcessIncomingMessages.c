/*
 * XREFs of FseProcessIncomingMessages
 * Callers:
 *     OnReceiveComplete
 * Callees:
 *     __security_check_cookie
 *     Feature_4058244411__private_IsEnabledDeviceUsage
 *     FseProcessIncomingMessage
 *     memmove
 *     RtlUIntAdd
 *     WPP_SF_
 *     WPP_SF__guid_
 *     WPP_SF__guid_d
 *     WPP_SF__guid_DD
 *     WPP_SF__guid_DDD
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r14
  size_t v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  bool v7; // zf
  __int64 v8; // r8
  unsigned int v9; // eax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rax
  void *v13; // rcx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rdx
  unsigned int v17; // r15d
  UINT v18; // r9d
  __int64 v19; // r8
  int v20; // r9d
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  size_t v23; // r8
  size_t v24; // rbx
  int IsEnabledDeviceUsage; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  UINT v28; // r9d
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v33; // [rsp+20h] [rbp-50h]
  UINT puResult; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v35[2]; // [rsp+48h] [rbp-28h] BYREF

  v2 = *(_DWORD **)(a1 + 48);
  v3 = *(unsigned int *)(a2 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0x25u,
      (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
      v4 + 24,
      v3);
  }
  if ( !*(_DWORD *)(v4 + 1160) )
  {
LABEL_54:
    if ( (_DWORD)v3 )
    {
      while ( (unsigned int)v3 > 0x20 )
      {
        v30 = (unsigned int)*v2;
        if ( (unsigned int)v30 > (unsigned int)v3 )
        {
          if ( (unsigned int)Feature_4058244411__private_IsEnabledDeviceUsage() )
          {
            v19 = (unsigned int)*v2;
            if ( (unsigned int)v19 > 0x400 || (unsigned int)v3 > 0x400 )
            {
              v21 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                v22 = 49;
                LODWORD(v33) = *v2;
                goto LABEL_68;
              }
              return 0;
            }
          }
LABEL_71:
          memmove((void *)(v4 + 136), v2, (unsigned int)v3);
          *(_DWORD *)(v4 + 1160) = v3;
          return 1;
        }
        FseProcessIncomingMessage(v4, (__int64)v2, v30);
        v31 = (unsigned int)*v2;
        v2 = (_DWORD *)((char *)v2 + v31);
        LODWORD(v3) = v3 - v31;
        if ( !(_DWORD)v3 )
        {
          return 1;
        }
      }
      Feature_4058244411__private_IsEnabledDeviceUsage();
      goto LABEL_71;
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids, v4 + 24);
  }
  v5 = *(_DWORD *)(v4 + 1160);
  if ( v5 >= 4 )
  {
    v6 = *(_DWORD *)(v4 + 136);
    v7 = (unsigned int)Feature_4058244411__private_IsEnabledDeviceUsage() == 0;
    v9 = v6 - 33;
    if ( v7 )
    {
      if ( v9 > 0x3DF )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
        {
          return 0;
        }
        v11 = 40;
        goto LABEL_39;
      }
      goto LABEL_15;
    }
    if ( v9 <= 0x3DF )
    {
LABEL_15:
      v12 = *(unsigned int *)(v4 + 1160);
      v13 = (void *)(v12 + v4 + 136);
      if ( (unsigned int)v3 < v6 - (unsigned int)v12 )
      {
        memmove(v13, v2, v3);
        *(_DWORD *)(v4 + 1160) += v3;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
        {
          return 1;
        }
        v15 = 41;
LABEL_51:
        WPP_SF_(v14->Logger, v15, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids);
        return 1;
      }
      memmove(v13, v2, v6 - (unsigned int)v12);
      v16 = v4 + 136;
      goto LABEL_53;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0;
    }
    v11 = 39;
LABEL_39:
    LODWORD(v33) = v6;
    WPP_SF__guid_DDD(v10->Logger, v11, v8, v4 + 24, v33);
    return 0;
  }
  v17 = 32 - v5;
  if ( (unsigned int)v3 >= 32 - v5 )
  {
    v23 = *(unsigned int *)(v4 + 1160);
    v24 = v23;
    v35[0] = 0LL;
    memmove(v35, (const void *)(v4 + 136), v23);
    memmove((char *)v35 + v24, v2, v17);
    IsEnabledDeviceUsage = Feature_4058244411__private_IsEnabledDeviceUsage();
    v6 = v35[0];
    v7 = IsEnabledDeviceUsage == 0;
    v26 = LODWORD(v35[0]) - 33;
    if ( v7 )
    {
      if ( v26 > 0x3DF )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
        {
          return 0;
        }
        v11 = 45;
        goto LABEL_39;
      }
    }
    else if ( v26 > 0x3DF )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return 0;
      }
      v11 = 44;
      goto LABEL_39;
    }
    v27 = *(unsigned int *)(v4 + 1160);
    if ( (unsigned int)v3 >= LODWORD(v35[0]) - (int)v27 )
    {
      memmove((void *)(v27 + v4 + 136), v2, (unsigned int)(LODWORD(v35[0]) - v27));
      v16 = v4 + 136;
LABEL_53:
      v29 = *(_DWORD *)(v4 + 1160);
      v2 = (_DWORD *)((char *)v2 + v6 - v29);
      LODWORD(v3) = v29 - v6 + v3;
      FseProcessIncomingMessage(v4, v16, v6);
      *(_DWORD *)(v4 + 1160) = 0;
      goto LABEL_54;
    }
    if ( !(unsigned int)Feature_4058244411__private_IsEnabledDeviceUsage()
      || (v28 = *(_DWORD *)(v4 + 1160), puResult = 0, RtlUIntAdd(v28, v3, &puResult) >= 0) && puResult <= 0x400 )
    {
      memmove((void *)(*(unsigned int *)(v4 + 1160) + v4 + 136), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1;
      }
      v15 = 47;
      goto LABEL_51;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0;
    }
    v22 = 46;
  }
  else
  {
    if ( !(unsigned int)Feature_4058244411__private_IsEnabledDeviceUsage()
      || (v18 = *(_DWORD *)(v4 + 1160), puResult = 0, RtlUIntAdd(v18, v3, &puResult) >= 0) && puResult <= 0x400 )
    {
      memmove((void *)(*(unsigned int *)(v4 + 1160) + v4 + 136), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
      {
        return 1;
      }
      v15 = 43;
      goto LABEL_51;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0;
    }
    v22 = 42;
  }
  LODWORD(v33) = v20 + v3;
LABEL_68:
  WPP_SF__guid_DD(v21->Logger, v22, v19, v4 + 24, v33);
  return 0;
}
