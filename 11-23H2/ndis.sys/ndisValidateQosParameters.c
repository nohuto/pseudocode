/*
 * XREFs of ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 * Callers:
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisOidPreQosSetParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_LLL
 *     WPP_RECORDER_SF_LLLL
 *     WPP_RECORDER_SF_LLLLLLq
 *     WPP_RECORDER_SF_qDqLq
 *     WPP_RECORDER_SF_qDqLqD
 */

__int64 __fastcall ndisValidateQosParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v5; // r14d
  char v6; // di
  _DWORD *v7; // rbx
  struct _NDIS_MINIPORT_BLOCK *v8; // r15
  unsigned int v9; // r11d
  _NDIS_QOS_CAPABILITIES *QosCurrentCapabilities; // r10
  int v12; // r13d
  __int64 v13; // rdx
  int v14; // r12d
  __int64 v15; // r8
  int v16; // ebp
  unsigned __int8 *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ecx
  char v20; // al
  unsigned int *p_Flags; // r8
  int v22; // eax
  WPP_TRACE_CONTROL_BLOCK *v23; // r10
  unsigned __int16 v24; // r9
  __int64 v25; // rdx
  unsigned __int16 v26; // r9
  PVOID AutoLogContext; // rcx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  unsigned __int16 v29; // r9
  __int64 v30; // rax
  int v31; // ecx
  unsigned int v32; // r10d
  int v33; // r10d
  unsigned int v34; // r11d
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v36[8]; // [rsp+28h] [rbp-80h]
  char v37[4]; // [rsp+30h] [rbp-78h]
  char v38[4]; // [rsp+30h] [rbp-78h]
  char v39[4]; // [rsp+30h] [rbp-78h]
  char v40[8]; // [rsp+38h] [rbp-70h]
  int v41; // [rsp+40h] [rbp-68h]
  char v42; // [rsp+B0h] [rbp+8h]

  v42 = (char)a1;
  v5 = a4;
  v6 = a2;
  v7 = (_DWORD *)a3;
  v8 = a1;
  v9 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_QWORD *)v40 = a3;
    WPP_RECORDER_SF_qDqLq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid, (char)a1);
    v9 = 0;
  }
  if ( a5 )
  {
    *a5 = 52;
  }
  QosCurrentCapabilities = v8->QosCurrentCapabilities;
  if ( !QosCurrentCapabilities )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x5Eu,
          (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids);
      }
    }
    return 3221225659LL;
  }
  v12 = v7[1];
  if ( (v12 & 2) != 0 )
  {
    v13 = (unsigned int)v7[2];
    v14 = 0;
    v15 = 0LL;
    a4 = 0LL;
    v16 = 0;
    if ( !(_DWORD)v13 || v6 && (unsigned int)v13 > QosCurrentCapabilities->MaxNumTrafficClasses )
    {
      if ( v6 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v29 = 95;
            *(_DWORD *)v39 = QosCurrentCapabilities->MaxNumTrafficClasses;
            *(_DWORD *)v36 = v7[2];
LABEL_62:
            WPP_RECORDER_SF_LL(
              v28->AutoLogContext,
              5u,
              0xBu,
              v29,
              (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
              *(_QWORD *)v36,
              *(_DWORD *)v39);
          }
        }
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x60u,
          (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids);
      }
    }
    else
    {
      v17 = (unsigned __int8 *)(v7 + 3);
      do
      {
        v18 = *v17;
        if ( (unsigned __int8)v18 >= 8u )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
            v26 = 97;
            *(_DWORD *)v40 = 8;
            *(_DWORD *)v38 = v18;
            *(_DWORD *)v36 = v9;
LABEL_47:
            WPP_RECORDER_SF_DDD(
              AutoLogContext,
              5u,
              0xBu,
              v26,
              (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
              *(_QWORD *)v36,
              *(_DWORD *)v38,
              *(_QWORD *)v40);
          }
          return 3221291029LL;
        }
        if ( !_bittest(&v14, v18) )
        {
          v14 |= 1 << v18;
          v15 = (unsigned int)(v15 + 1);
          if ( *((_BYTE *)v7 + v18 + 28) == 2 )
          {
            a4 = (unsigned int)(a4 + 1);
          }
        }
        ++v9;
        ++v17;
      }
      while ( v9 < 8 );
      if ( (unsigned int)v15 > (unsigned int)v13
        || v6 && (unsigned int)a4 > QosCurrentCapabilities->MaxNumEtsCapableTrafficClasses )
      {
        if ( v6 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_LLLL(WPP_GLOBAL_Control->AutoLogContext, v13, v15, a4, MessageGuid);
          }
        }
        else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v39 = v7[2];
            v29 = 99;
            *(_DWORD *)v36 = v15;
            goto LABEL_62;
          }
        }
      }
      else
      {
        v19 = 0;
        a2 = (__int64)(v7 + 5);
        a3 = 8LL;
        do
        {
          if ( _bittest(&v14, v19) )
          {
            v20 = *(_BYTE *)(a2 + 8);
            if ( v20 )
            {
              if ( v20 != 2 )
              {
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v23 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v41 = 2;
                    v24 = 103;
                    *(_DWORD *)v40 = 0;
                    v25 = *((unsigned __int8 *)v7 + v19 + 28);
                    *(_DWORD *)v37 = *((unsigned __int8 *)v7 + v19 + 28);
                    goto LABEL_54;
                  }
                }
                return 3221291029LL;
              }
              v22 = *(unsigned __int8 *)a2;
              if ( !(_BYTE)v22 )
              {
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                  && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  *(_DWORD *)v36 = v19;
                  WPP_RECORDER_SF_DD(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    0xBu,
                    0x66u,
                    (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
                    *(_QWORD *)v36,
                    v19);
                }
                return 3221291029LL;
              }
              v16 += v22;
            }
            else
            {
              p_Flags = &QosCurrentCapabilities->Flags;
              if ( v6 && (*p_Flags & 1) == 0 || *(_BYTE *)a2 )
              {
                if ( v6 )
                {
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v23 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      v24 = 100;
                      v25 = *((unsigned __int8 *)v7 + v19 + 20);
                      v41 = *((unsigned __int8 *)v7 + v19 + 20);
                      *(_DWORD *)v40 = v19;
                      *(_DWORD *)v37 = *p_Flags;
LABEL_54:
                      *(_DWORD *)v36 = v19;
                      WPP_RECORDER_SF_DDDD(
                        v23->AutoLogContext,
                        v25,
                        0xBu,
                        v24,
                        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
                        *(_QWORD *)v36,
                        *(_DWORD *)v37,
                        *(_QWORD *)v40,
                        v41);
                      return 3221291029LL;
                    }
                  }
                }
                else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                       && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v26 = 101;
                  *(_DWORD *)v40 = *((unsigned __int8 *)v7 + v19 + 20);
                  *(_DWORD *)v38 = v19;
                  *(_DWORD *)v36 = v19;
                  AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
                  goto LABEL_47;
                }
                return 3221291029LL;
              }
              a3 = 8LL;
            }
          }
          ++v19;
          ++a2;
        }
        while ( v19 < 8 );
        if ( !v16 || v16 == 100 )
        {
          LOBYTE(v8) = v42;
          goto LABEL_74;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v36 = v16;
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0xBu,
            0x68u,
            (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
            *(_QWORD *)v36);
        }
      }
    }
    return 3221291029LL;
  }
LABEL_74:
  if ( (v12 & 0x20000) != 0 )
  {
    v30 = (unsigned int)v7[12];
    a4 = (unsigned int)v7[10];
    a2 = (unsigned int)v7[11];
    a3 = (__int64)v7 + v30;
    if ( (_DWORD)a4
      && ((unsigned int)a2 < 0x10 || (a2 & 3) != 0
                                  || (unsigned int)v30 < 0x34
                                  || (unsigned int)v30 > v5
                                  || (a3 & 3) != 0) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLLLLLq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid, a4, a2, *(int *)v40);
      }
      return 3221291029LL;
    }
    v31 = a2 * a4;
    if ( (unsigned __int64)(a2 * a4) > 0xFFFFFFFF || (v32 = v31 + v30, v31 + (int)v30 < (unsigned int)v30) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLL(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
      }
      return 3221291029LL;
    }
    if ( v5 < v32 )
    {
      if ( a5 )
      {
        *a5 = v32;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v36 = v5;
        WPP_RECORDER_SF_LL(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x6Bu,
          (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
          *(_QWORD *)v36,
          v31 + v30);
      }
      return 3221291028LL;
    }
    v33 = 0;
    if ( (_DWORD)a4 )
    {
      while ( *(_BYTE *)a3 == 0xB7 && *(_BYTE *)(a3 + 1) && *(_WORD *)(a3 + 2) >= 0x10u )
      {
        v34 = *(_DWORD *)(a3 + 4);
        if ( (v34 & 0xFF000000) != 0
          || (unsigned __int16)(*(_WORD *)(a3 + 8) - 1) > 5u
          || *(_WORD *)(a3 + 12)
          || *(_WORD *)(a3 + 14) >= 8u )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_DDDDDDDDDDD(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0xBu,
              0x6Du,
              (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
              v33,
              v34,
              0,
              0,
              *(_WORD *)(a3 + 8),
              7,
              *(_WORD *)(a3 + 12),
              1,
              0,
              *(unsigned __int16 *)(a3 + 14),
              8);
          }
          return 3221291029LL;
        }
        a3 += a2;
        if ( ++v33 >= (unsigned int)a4 )
        {
          goto LABEL_102;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v36 = v33;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x6Cu,
          (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
          *(_QWORD *)v36);
      }
      return 3221291029LL;
    }
  }
LABEL_102:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDqLqD(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid, (char)v8);
  }
  return 0LL;
}
