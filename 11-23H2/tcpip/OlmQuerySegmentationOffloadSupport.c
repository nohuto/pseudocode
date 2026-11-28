/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C0032860
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00B0A5C (InetInspectOffload.c)
 *     WfpIsOffloadPossibleEx @ 0x1C00B0B60 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r11
  _DWORD *v7; // r12
  char v9; // r15
  __int64 v10; // r8
  __int64 v11; // rbx
  _BYTE *v12; // rdx
  unsigned int v13; // r13d
  unsigned __int16 v14; // r10
  int v15; // eax
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int16 v20; // dx
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // r9d
  int IsOffloadPossible; // r12d
  bool v25; // di
  char v26; // al
  unsigned int v28; // eax
  _DWORD *v29; // rcx
  bool v30; // al
  __int64 v31; // [rsp+38h] [rbp-81h]
  bool v32; // [rsp+70h] [rbp-49h]
  unsigned __int8 v33; // [rsp+71h] [rbp-48h]
  char v34[2]; // [rsp+72h] [rbp-47h] BYREF
  __int16 v35; // [rsp+74h] [rbp-45h] BYREF
  __int16 v36; // [rsp+76h] [rbp-43h]
  _DWORD *v37; // [rsp+78h] [rbp-41h]
  bool *v38; // [rsp+80h] [rbp-39h]
  _DWORD *v39; // [rsp+88h] [rbp-31h]
  _DWORD *v40; // [rsp+90h] [rbp-29h]
  __int64 v41; // [rsp+98h] [rbp-21h]
  _QWORD v42[2]; // [rsp+A0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 928);
  v7 = a3;
  v39 = a3;
  v9 = 0;
  v10 = *(_QWORD *)(v6 + 8);
  v40 = a2;
  v37 = a4;
  v38 = a5;
  v11 = *(_QWORD *)(v10 + 24);
  v12 = *(_BYTE **)(v10 + 48);
  v33 = 0;
  v32 = 0;
  if ( !v11 )
    return 3221225659LL;
  v13 = 2 * *(_DWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0
    || !TcpAllowUnconstrainedInterfaceLso && *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != v10 )
  {
    return 3221225659LL;
  }
  if ( v12[89] >= 2u )
  {
    v9 = v12[205];
    v33 = v12[213];
  }
  v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v15 = *(_DWORD *)(v11 + 216);
  if ( v14 == 23 )
  {
    if ( (v15 & 2) != 0 )
    {
      v16 = *(_DWORD *)(v11 + 200);
      if ( v16 )
      {
        if ( v16 >= v13
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(_QWORD *)(a1 + 912),
                              23,
                              (_DWORD)a4,
                              *(_WORD *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              v6) )
        {
          v17 = v37;
          *v7 = *(_DWORD *)(v11 + 200);
          *v17 = *(_DWORD *)(v11 + 204);
          *v38 = (*(_DWORD *)(v11 + 208) & 0xC) == 4;
          *a6 = (*(_DWORD *)(v11 + 208) & 3) == 1;
LABEL_30:
          *v40 = 1;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v15 & 1) != 0 )
  {
    v18 = *(_DWORD *)(v11 + 188);
    if ( v18 )
    {
      if ( v18 >= v13 )
      {
        v19 = *(_QWORD *)(a1 + 24);
        v20 = *(_WORD *)(a1 + 114);
        v21 = *(_QWORD *)(a1 + 912);
        v22 = *(_QWORD *)(v11 + 16);
        v23 = *(unsigned __int16 *)(a1 + 112);
        v36 = v33;
        v41 = v21;
        v35 = 1;
        v34[0] = 0;
        IsOffloadPossible = WfpIsOffloadPossibleEx(v21, v14, 6, v23, v20, v19, v6, v22, (__int64)&v35);
        if ( IsOffloadPossible >= 0 )
        {
          IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v35, v34);
          if ( IsOffloadPossible >= 0 )
          {
            v26 = HIBYTE(v36);
            if ( !v34[0] )
            {
              v26 = HIBYTE(v36) & 0xF0;
              HIBYTE(v36) &= 0xF0u;
            }
            IsOffloadPossible = -1073741823;
            v25 = (v26 & 2) != 0;
            if ( (v26 & 1) != 0 )
              IsOffloadPossible = 0;
          }
          else
          {
            v25 = (v36 & 0x200) != 0;
          }
        }
        else
        {
          v25 = (v36 & 0x200) != 0;
        }
        v32 = v25;
        if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
        {
          LODWORD(v31) = IsOffloadPossible;
          v42[1] = 0LL;
          v42[0] = a1;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v42,
            a1,
            v41,
            18,
            IsOffloadPossible >= 0,
            v31);
        }
        if ( !IsOffloadPossible )
        {
          *v39 = *(_DWORD *)(v11 + 188);
          *v37 = *(_DWORD *)(v11 + 192);
          *v38 = 1;
          *a6 = 1;
          if ( v25 )
            *a6 = v9 & 1;
          goto LABEL_30;
        }
        v7 = v39;
      }
    }
  }
  if ( (*(_DWORD *)(v11 + 216) & 1) == 0 )
    return 3221225659LL;
  v28 = *(_DWORD *)(v11 + 172);
  if ( !v28
    || v28 < v13
    || (unsigned int)InetInspectOffload(
                       a1,
                       *(_QWORD *)(a1 + 912),
                       *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                       (_DWORD)a4,
                       *(_WORD *)(a1 + 112),
                       *(_WORD *)(a1 + 114),
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a1 + 928)) )
  {
    return 3221225659LL;
  }
  v29 = v37;
  *v7 = *(_DWORD *)(v11 + 172);
  *v29 = *(_DWORD *)(v11 + 176);
  *v38 = (*(_DWORD *)(v11 + 180) & 3) == 1;
  v30 = (*(_DWORD *)(v11 + 180) & 0xC) == 4;
  *a6 = v30;
  if ( v32 )
    *a6 = v9 & v30;
  *v40 = 0;
  return 0LL;
}
