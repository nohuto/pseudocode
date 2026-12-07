/*
 * XREFs of OlmQuerySegmentationOffloadSupport
 * Callers:
 *     TcpBeginTcbSend
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     __security_check_cookie
 *     InetInspectOffload
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpIsOffloadPossibleEx
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r11
  _DWORD *v7; // r12
  unsigned __int8 v9; // cl
  char v10; // r15
  __int64 v11; // r8
  char v12; // di
  __int64 v13; // rbx
  _BYTE *v14; // rdx
  unsigned int v15; // r13d
  __int16 v16; // r10
  int v17; // eax
  unsigned int v18; // eax
  _DWORD *v19; // rcx
  bool v20; // al
  bool v21; // zf
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int16 v25; // dx
  __int64 v26; // rdi
  __int64 v27; // rax
  __int16 v28; // r9
  int IsOffloadPossible; // r12d
  bool v30; // di
  char v31; // al
  unsigned int v32; // eax
  _DWORD *v33; // rcx
  bool v34; // al
  __int64 v35; // [rsp+28h] [rbp-91h]
  __int64 v36; // [rsp+30h] [rbp-89h]
  __int64 v37; // [rsp+38h] [rbp-81h]
  int v38; // [rsp+40h] [rbp-79h]
  int v39; // [rsp+48h] [rbp-71h]
  int v40; // [rsp+60h] [rbp-59h]
  bool v41; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int8 v42; // [rsp+71h] [rbp-48h]
  char v43[2]; // [rsp+72h] [rbp-47h] BYREF
  __int16 v44; // [rsp+74h] [rbp-45h] BYREF
  __int16 v45; // [rsp+76h] [rbp-43h]
  _DWORD *v46; // [rsp+78h] [rbp-41h]
  bool *v47; // [rsp+80h] [rbp-39h]
  _DWORD *v48; // [rsp+88h] [rbp-31h]
  _DWORD *v49; // [rsp+90h] [rbp-29h]
  __int64 v50; // [rsp+98h] [rbp-21h]
  GUID v51; // [rsp+A0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 928);
  v7 = a3;
  v9 = 0;
  v48 = a3;
  v10 = 0;
  v11 = *(_QWORD *)(v6 + 8);
  v12 = 0;
  v49 = a2;
  v46 = (_DWORD *)a4;
  v47 = a5;
  v13 = *(_QWORD *)(v11 + 24);
  v14 = *(_BYTE **)(v11 + 48);
  v42 = 0;
  v41 = 0;
  if ( !v13 )
  {
    return 3221225659LL;
  }
  v15 = 2 * *(_DWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0 )
  {
    return 3221225659LL;
  }
  if ( TcpAllowUnconstrainedInterfaceLso )
  {
    goto LABEL_6;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) != v11 )
  {
    return 3221225659LL;
  }
  v9 = 0;
LABEL_6:
  if ( v14[89] >= 2u )
  {
    v9 = v14[213];
    v10 = v14[205];
    v12 = v14[206];
    v42 = v9;
  }
  v16 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v17 = *(_DWORD *)(v13 + 216);
  if ( v16 == 23 )
  {
    if ( (v17 & 2) != 0 )
    {
      v18 = *(_DWORD *)(v13 + 200);
      if ( v18 )
      {
        if ( v18 >= v15
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(_QWORD *)(a1 + 912),
                              23,
                              a4,
                              *(_WORD *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              (_DWORD *)v6,
                              v38,
                              v39,
                              *(_QWORD *)(v13 + 16),
                              v9,
                              v40,
                              &v41) )
        {
          v19 = v46;
          *v7 = *(_DWORD *)(v13 + 200);
          *v19 = *(_DWORD *)(v13 + 204);
          *v47 = (*(_DWORD *)(v13 + 208) & 0xC) == 4;
          v20 = (*(_DWORD *)(v13 + 208) & 3) == 1;
          v21 = !v41;
          *a6 = v20;
          if ( !v21 )
          {
            *a6 = v12 & v20;
            *v49 = 1;
            return 0LL;
          }
          goto LABEL_32;
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v17 & 1) != 0 )
  {
    v23 = *(_DWORD *)(v13 + 188);
    if ( v23 )
    {
      if ( v23 >= v15 )
      {
        v24 = *(_QWORD *)(a1 + 24);
        v25 = *(_WORD *)(a1 + 114);
        v26 = *(_QWORD *)(a1 + 912);
        v27 = *(_QWORD *)(v13 + 16);
        v28 = *(_WORD *)(a1 + 112);
        v45 = v42;
        v50 = v26;
        v44 = 1;
        v43[0] = 0;
        IsOffloadPossible = WfpIsOffloadPossibleEx(v26, v16, 6LL, v28, v25, v24, (_DWORD *)v6, v27, &v44);
        if ( IsOffloadPossible >= 0 )
        {
          IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v44, (__int64)v43);
          if ( IsOffloadPossible >= 0 )
          {
            v31 = HIBYTE(v45);
            if ( !v43[0] )
            {
              v31 = HIBYTE(v45) & 0xF0;
              HIBYTE(v45) &= 0xF0u;
            }
            IsOffloadPossible = -1073741823;
            v30 = (v31 & 2) != 0;
            if ( (v31 & 1) != 0 )
            {
              IsOffloadPossible = 0;
            }
          }
          else
          {
            v30 = (v45 & 0x200) != 0;
          }
        }
        else
        {
          v30 = (v45 & 0x200) != 0;
        }
        v41 = v30;
        if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
        {
          LODWORD(v37) = IsOffloadPossible;
          *(_QWORD *)v51.Data4 = 0LL;
          *(_QWORD *)&v51.Data1 = a1;
          LODWORD(v36) = IsOffloadPossible >= 0;
          LODWORD(v35) = 18;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v51,
            a1,
            v50,
            v35,
            v36,
            v37);
        }
        if ( !IsOffloadPossible )
        {
          *v48 = *(_DWORD *)(v13 + 188);
          *v46 = *(_DWORD *)(v13 + 192);
          *v47 = 1;
          *a6 = 1;
          if ( v30 )
          {
            *a6 = v10 & 1;
          }
LABEL_32:
          *v49 = 1;
          return 0LL;
        }
        v7 = v48;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 216) & 1) == 0 )
  {
    return 3221225659LL;
  }
  v32 = *(_DWORD *)(v13 + 172);
  if ( !v32
    || v32 < v15
    || (unsigned int)InetInspectOffload(
                       a1,
                       *(_QWORD *)(a1 + 912),
                       *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                       a4,
                       *(_WORD *)(a1 + 112),
                       *(_WORD *)(a1 + 114),
                       *(_QWORD *)(a1 + 24),
                       *(_DWORD **)(a1 + 928),
                       v38,
                       v39,
                       *(_QWORD *)(v13 + 16),
                       v42,
                       v40,
                       &v41) )
  {
    return 3221225659LL;
  }
  v33 = v46;
  *v7 = *(_DWORD *)(v13 + 172);
  *v33 = *(_DWORD *)(v13 + 176);
  *v47 = (*(_DWORD *)(v13 + 180) & 3) == 1;
  v34 = (*(_DWORD *)(v13 + 180) & 0xC) == 4;
  v21 = !v41;
  *a6 = v34;
  if ( !v21 )
  {
    *a6 = v10 & v34;
  }
  *v49 = 0;
  return 0LL;
}
