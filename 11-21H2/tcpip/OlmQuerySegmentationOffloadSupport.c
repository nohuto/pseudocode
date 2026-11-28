/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C002C0E0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C0129790 (InetInspectOffload.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r10
  unsigned __int8 v7; // r11
  _DWORD *v8; // rsi
  char v9; // r15
  _DWORD *v10; // rbx
  __int64 v11; // r9
  __int64 v13; // rdi
  _BYTE *v14; // rdx
  int v15; // eax
  unsigned int v16; // r8d
  char v17; // al
  int v18; // edx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int16 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r15
  int v25; // r9d
  int IsOffloadPossible; // esi
  bool v27; // bl
  char v28; // al
  bool v29; // al
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int16 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // r9d
  int v37; // esi
  bool v38; // bl
  char v39; // al
  unsigned int v40; // eax
  bool *v41; // rcx
  bool v42; // al
  int v43; // [rsp+40h] [rbp-89h]
  bool v44; // [rsp+70h] [rbp-59h] BYREF
  char v45[3]; // [rsp+71h] [rbp-58h] BYREF
  __int16 v46; // [rsp+74h] [rbp-55h] BYREF
  __int16 v47; // [rsp+76h] [rbp-53h]
  unsigned __int8 v48; // [rsp+78h] [rbp-51h]
  unsigned int v49; // [rsp+7Ch] [rbp-4Dh]
  _DWORD *v50; // [rsp+80h] [rbp-49h]
  _DWORD *v51; // [rsp+88h] [rbp-41h]
  bool *v52; // [rsp+90h] [rbp-39h]
  _DWORD *v53; // [rsp+98h] [rbp-31h]
  _QWORD v54[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v55[2]; // [rsp+B0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 824);
  v7 = 0;
  v8 = a4;
  v9 = 0;
  v51 = a4;
  v10 = a3;
  v11 = *(_QWORD *)(v6 + 8);
  v53 = a2;
  v50 = a3;
  v52 = a5;
  v13 = *(_QWORD *)(v11 + 24);
  v14 = *(_BYTE **)(v11 + 48);
  v48 = 0;
  v45[0] = 0;
  v44 = 0;
  if ( !v13 )
    return 3221225659LL;
  v15 = *(_DWORD *)(a1 + 712);
  v16 = 2 * *(_DWORD *)(a1 + 164);
  v49 = v16;
  if ( (v15 & 0x20) != 0 || !TcpAllowUnconstrainedInterfaceLso && *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != v11 )
    return 3221225659LL;
  if ( v14[89] >= 2u )
  {
    v7 = v14[213];
    v17 = v14[206];
    v9 = v14[205];
    v48 = v7;
    v45[0] = v17;
  }
  v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  v19 = *(_DWORD *)(v13 + 216);
  if ( (_WORD)v18 == 23 )
  {
    if ( (v19 & 2) != 0 )
    {
      v20 = *(_DWORD *)(v13 + 200);
      if ( v20 )
      {
        if ( v20 >= v16 )
        {
          v21 = *(_QWORD *)(a1 + 24);
          v22 = *(_WORD *)(a1 + 114);
          v23 = *(_QWORD *)(v13 + 16);
          v24 = *(_QWORD *)(a1 + 808);
          v25 = *(unsigned __int16 *)(a1 + 112);
          v47 = v7;
          v46 = 1;
          v44 = 0;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v24, 23, 6, v25, v22, v21, v6, v23, (__int64)&v46);
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v46, &v44);
            if ( IsOffloadPossible >= 0 )
            {
              v28 = HIBYTE(v47);
              if ( !v44 )
              {
                v28 = HIBYTE(v47) & 0xF0;
                HIBYTE(v47) &= 0xF0u;
              }
              IsOffloadPossible = -1073741823;
              v27 = (v28 & 2) != 0;
              if ( (v28 & 1) != 0 )
                IsOffloadPossible = 0;
            }
            else
            {
              v27 = (v47 & 0x200) != 0;
            }
          }
          else
          {
            v27 = (v47 & 0x200) != 0;
          }
          if ( dword_1C02117B4 )
          {
            if ( (byte_1C021908C & 4) != 0 )
            {
              v54[1] = 0LL;
              v54[0] = a1;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)v54,
                a1,
                v24,
                18,
                IsOffloadPossible >= 0,
                IsOffloadPossible);
            }
          }
          if ( !IsOffloadPossible )
          {
            *v50 = *(_DWORD *)(v13 + 200);
            *v51 = *(_DWORD *)(v13 + 204);
            *v52 = (*(_DWORD *)(v13 + 208) & 0xC) == 4;
            v29 = (*(_DWORD *)(v13 + 208) & 3) == 1;
            *a6 = v29;
            if ( v27 )
            {
              *a6 = v45[0] & v29;
              *v53 = 1;
              return 0LL;
            }
            goto LABEL_42;
          }
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v19 & 1) != 0 )
  {
    v31 = *(_DWORD *)(v13 + 188);
    if ( v31 )
    {
      if ( v31 >= v16 )
      {
        v32 = *(_QWORD *)(a1 + 24);
        v33 = *(_WORD *)(a1 + 114);
        v34 = *(_QWORD *)(a1 + 808);
        v35 = *(_QWORD *)(v13 + 16);
        v36 = *(unsigned __int16 *)(a1 + 112);
        v47 = v7;
        v54[0] = v34;
        v46 = 1;
        v45[0] = 0;
        v37 = WfpIsOffloadPossibleEx(v34, v18, 6, v36, v33, v32, v6, v35, (__int64)&v46);
        if ( v37 >= 0 )
        {
          v37 = KfdCheckOffloadFastLayers((unsigned __int8)v46, v45);
          if ( v37 >= 0 )
          {
            v39 = HIBYTE(v47);
            if ( !v45[0] )
            {
              v39 = HIBYTE(v47) & 0xF0;
              HIBYTE(v47) &= 0xF0u;
            }
            v37 = -1073741823;
            v38 = (v39 & 2) != 0;
            if ( (v39 & 1) != 0 )
              v37 = 0;
          }
          else
          {
            v38 = (v47 & 0x200) != 0;
          }
        }
        else
        {
          v38 = (v47 & 0x200) != 0;
        }
        v44 = v38;
        if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
        {
          v55[1] = 0LL;
          v55[0] = a1;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v55,
            a1,
            v54[0],
            18,
            v37 >= 0,
            v37);
        }
        if ( !v37 )
        {
          *v50 = *(_DWORD *)(v13 + 188);
          *v51 = *(_DWORD *)(v13 + 192);
          *v52 = 1;
          *a6 = 1;
          if ( v38 )
            *a6 = v9 & 1;
LABEL_42:
          *v53 = 1;
          return 0LL;
        }
        v16 = v49;
        v10 = v50;
        v8 = v51;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 216) & 1) == 0 )
    return 3221225659LL;
  v40 = *(_DWORD *)(v13 + 172);
  if ( !v40
    || v40 < v16
    || (unsigned int)InetInspectOffload(
                       a1,
                       *(_QWORD *)(a1 + 808),
                       *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                       v11,
                       *(_WORD *)(a1 + 112),
                       *(_WORD *)(a1 + 114),
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a1 + 824),
                       v43) )
  {
    return 3221225659LL;
  }
  v41 = v52;
  *v10 = *(_DWORD *)(v13 + 172);
  *v8 = *(_DWORD *)(v13 + 176);
  *v41 = (*(_DWORD *)(v13 + 180) & 3) == 1;
  v42 = (*(_DWORD *)(v13 + 180) & 0xC) == 4;
  *a6 = v42;
  if ( v44 )
    *a6 = v9 & v42;
  *v53 = 0;
  return 0LL;
}
