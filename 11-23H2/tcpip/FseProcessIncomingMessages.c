/*
 * XREFs of FseProcessIncomingMessages @ 0x1C01D1334
 * Callers:
 *     OnReceiveComplete @ 0x1C01D24B0 (OnReceiveComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_4058244411__private_IsEnabledDeviceUsage @ 0x1C00D48B8 (Feature_4058244411__private_IsEnabledDeviceUsage.c)
 *     RtlUIntAdd @ 0x1C00D490C (RtlUIntAdd.c)
 *     WPP_SF__guid_DD @ 0x1C00D492C (WPP_SF__guid_DD.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF__guid_d @ 0x1C0178074 (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1C01CE588 (WPP_SF__guid_.c)
 *     FseProcessIncomingMessage @ 0x1C01D1218 (FseProcessIncomingMessage.c)
 *     WPP_SF__guid_DDD @ 0x1C01D2AB8 (WPP_SF__guid_DDD.c)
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
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  void *v13; // rcx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rdx
  unsigned int v17; // r15d
  UINT v18; // r9d
  __int64 v19; // r8
  int v20; // r9d
  PDEVICE_OBJECT v21; // rcx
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x25u,
      (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
      v4 + 24,
      v3);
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
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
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
          return 1;
      }
      Feature_4058244411__private_IsEnabledDeviceUsage();
      goto LABEL_71;
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x26u,
      (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
      v4 + 24);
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
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
          return 0;
        v11 = 40LL;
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
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          return 1;
        v15 = 41;
LABEL_51:
        WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids);
        return 1;
      }
      memmove(v13, v2, v6 - (unsigned int)v12);
      v16 = v4 + 136;
      goto LABEL_53;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v11 = 39LL;
LABEL_39:
    WPP_SF__guid_DDD(*((_QWORD *)v10 + 3), v11, v8, v4 + 24, v6);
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
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
          return 0;
        v11 = 45LL;
        goto LABEL_39;
      }
    }
    else if ( v26 > 0x3DF )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0;
      v11 = 44LL;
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
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v15 = 47;
      goto LABEL_51;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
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
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v15 = 43;
      goto LABEL_51;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return 0;
    v22 = 42;
  }
  LODWORD(v33) = v20 + v3;
LABEL_68:
  WPP_SF__guid_DD(*((_QWORD *)v21 + 3), v22, v19, v4 + 24, v33);
  return 0;
}
