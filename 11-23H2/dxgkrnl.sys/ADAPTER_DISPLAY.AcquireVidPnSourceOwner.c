/*
 * XREFs of ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HasContextWithHintType@DXGDEVICE@@QEAAEW4_D3DKMT_CLIENTHINT@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::AcquireVidPnSourceOwner(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        const enum _D3DKMT_VIDPNSOURCEOWNER_TYPE *a3,
        char *a4,
        unsigned int a5,
        struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed __int64 v12; // rdi
  struct DXGPROCESS *Current; // rbx
  struct _LUID *v14; // rdx
  DXGADAPTER *v15; // rcx
  bool IsAdapterSessionized; // al
  __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned int *v21; // rdi
  signed __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r10
  __int64 v27; // r9
  struct DXGDEVICE *v28; // r11
  signed __int64 v29; // rbp
  struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 v30; // ebx
  __int64 v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct DXGDEVICE *v34; // r9
  __int64 v35; // rcx
  int v37; // r8d
  int v38; // eax
  int v39; // r8d
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // eax
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r15
  struct DXGDEVICE *v59; // rax
  __int64 v60; // r9
  __int64 v61; // r8
  const wchar_t *v62; // r9
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rdi
  struct DXGDEVICE **v69; // r15
  BLTQUEUE *v70; // rcx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  __int64 v72; // [rsp+28h] [rbp-60h]
  __int64 v73; // [rsp+30h] [rbp-58h]
  __int64 v74; // [rsp+38h] [rbp-50h]
  int v75; // [rsp+50h] [rbp-38h] BYREF
  __int64 v76; // [rsp+58h] [rbp-30h]
  signed __int64 i; // [rsp+90h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry1(1LL, 1976LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      1976LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = a5;
  if ( *((_DWORD *)this + 24) < a5 )
  {
    v40 = a5;
    WdLogSingleEntry3(2LL, (__int64)a2, a5, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Invalid Output (0x%I64x) specified, returning 0x%I64x",
      (__int64)a2,
      v40,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry5(2LL, (__int64)a2, (__int64)a3, (__int64)a4, (__int64)a3, -1073741811LL);
    v62 = L"Device 0x%I64x: Invalid parameter (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
    v74 = (__int64)a3;
    v73 = (__int64)a4;
    v72 = (__int64)a3;
    goto LABEL_110;
  }
  v75 = 0;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 2010LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 2010LL, 0LL, 0LL, 0LL, 0LL);
  }
  (*(void (__fastcall **)(int *, _QWORD, _QWORD))(*((_QWORD *)Current + 11) + 224LL))(&v75, 0LL, 0LL);
  if ( !v75 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741790LL);
    return 3221225506LL;
  }
  v15 = (DXGADAPTER *)*((_QWORD *)this + 2);
  LODWORD(i) = 0;
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(v15, v14, (unsigned int *)&i, 0LL);
  if ( !IsAdapterSessionized )
  {
    if ( !(_DWORD)v18 )
    {
      goto LABEL_11;
    }
    WdLogSingleEntry5(3LL, (__int64)a2, v18, IsAdapterSessionized, (unsigned int)i, -1073741790LL);
    LOBYTE(v56) = 1;
    if ( (unsigned __int8)WdIsDebuggerPresent(v56) )
    {
      DbgPrintEx(0x65u, 0, "Breaking in so rcoote can check why remote app is taking console output ownership");
      goto LABEL_63;
    }
    return 3221225506LL;
  }
  if ( !(_DWORD)v18 )
  {
    v41 = (unsigned int)i;
    v42 = IsAdapterSessionized;
    WdLogSingleEntry5(2LL, (__int64)a2, 0LL, IsAdapterSessionized, (unsigned int)i, -1073741790LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Console session is trying to acquire ownership of a session adapter, device 0x%I64x, RemoteSession = 0x%I64x, bIsA"
       "dapterSessionized = 0x%I64x, AdapterSessionId = 0x%I64x, returning 0x%I64x",
      (__int64)a2,
      0LL,
      v42,
      v41,
      -1073741790LL);
    LOBYTE(v43) = 1;
    if ( !(unsigned __int8)WdIsDebuggerPresent(v43) )
    {
      return 3221225506LL;
    }
    DbgPrintEx(0x65u, 0, "Breaking in so rcoote can check why console app is taking sessionized output ownership");
LABEL_63:
    __debugbreak();
    return 3221225506LL;
  }
  CurrentProcess = PsGetCurrentProcess(IsAdapterSessionized, v17);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  if ( (_DWORD)i != ProcessSessionId )
  {
    v48 = PsGetCurrentProcess(v47, v46);
    v49 = PsGetProcessSessionId(v48);
    v50 = (unsigned int)i;
    WdLogSingleEntry4(2LL, (__int64)a2, (unsigned int)i, v49, -1073741790LL);
    v53 = PsGetCurrentProcess(v52, v51);
    v54 = PsGetProcessSessionId(v53);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Remote session trying acquire ownership of a different sessions adapter, device 0x%I64x, AdapterSession  = 0x%I64x"
       ", Current Session  = 0x%I64x",
      (__int64)a2,
      v50,
      v54,
      -1073741790LL,
      0LL);
    LOBYTE(v55) = 1;
    if ( !(unsigned __int8)WdIsDebuggerPresent(v55) )
    {
      return 3221225506LL;
    }
    DbgPrintEx(
      0x65u,
      0,
      "Breaking in so rcoote can check why remote app is trying to take ownership of a remote session ouput");
    goto LABEL_63;
  }
LABEL_11:
  v19 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( !v19 || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*(_QWORD *)(v19 + 2928) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 2101LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pRenderAdapter->GetRenderCore()->IsCoreResourceExclusiveOwner())",
      2101LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = 0LL;
  if ( !(_DWORD)v12 )
  {
    v29 = (char *)a3 - a4;
    goto LABEL_29;
  }
  v21 = (unsigned int *)a4;
  v22 = (char *)a3 - a4;
  for ( i = (char *)a3 - a4; ; v22 = i )
  {
    v23 = *(int *)((char *)v21 + v22);
    if ( *(unsigned int *)((char *)v21 + v22) != 1
      && *(unsigned int *)((char *)v21 + v22) != 2
      && *(unsigned int *)((char *)v21 + v22) - 3 >= 2 )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, v20, *(unsigned int *)&a4[4 * v20], v23, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Invalid OwnerType (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x",
        (__int64)a2,
        v20,
        *(unsigned int *)&a4[4 * v20],
        a3[v20],
        -1073741811LL);
      return 3221225485LL;
    }
    if ( *((_DWORD *)this + 24) <= *v21 )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, v20, *v21, v23, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Invalid VidPnSourceId (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x",
        (__int64)a2,
        v20,
        *(unsigned int *)&a4[4 * v20],
        a3[v20],
        -1073741811LL);
      return 3221225485LL;
    }
    if ( *((_QWORD *)a2 + 235) != *((_QWORD *)this + 2) )
    {
      WdLogSingleEntry1(1LL, 2141LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice->GetDisplayAdapter(pVidPnSourceId[i]) == this->GetAdapter()",
        2141LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4000LL * *v21)) )
    {
      v67 = *(unsigned int *)&a4[4 * v20];
      LODWORD(v20) = -1071774910;
      WdLogSingleEntry2(3LL, v67, -1071774910LL);
      return (unsigned int)v20;
    }
    v24 = 0LL;
    if ( !(_DWORD)v20 )
    {
      goto LABEL_21;
    }
    do
    {
      v57 = *(unsigned int *)&a4[4 * v24];
      v58 = (unsigned int)v24;
      if ( *v21 == (_DWORD)v57 )
      {
        WdLogSingleEntry5(2LL, (__int64)a2, v20, (unsigned int)v24, v57, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: All VidPnSourceId have to be distinct but entry 0x%I64x and 0x%I64x have identical value of 0x"
           "%I64x, returning 0x%I64x",
          (__int64)a2,
          v20,
          v58,
          *(unsigned int *)&a4[4 * v58],
          -1073741811LL);
        return 3221225485LL;
      }
      v24 = (unsigned int)(v24 + 1);
    }
    while ( (unsigned int)v24 < (unsigned int)v20 );
    v22 = i;
LABEL_21:
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(this, *v21) )
    {
      v60 = *(unsigned int *)&a4[4 * v20];
      v61 = (unsigned int)v20;
      v20 = -1071774972LL;
      goto LABEL_91;
    }
    v25 = *(int *)((char *)v21 + v22);
    if ( (_DWORD)v25 == 1 )
    {
      if ( *((_DWORD *)a2 + 116) )
      {
        goto LABEL_24;
      }
      WdLogSingleEntry5(2LL, (__int64)a2, v20, *(unsigned int *)&a4[4 * v20], v25, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_SHARED (0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x",
        (__int64)a2,
        v20,
        *(unsigned int *)&a4[4 * v20],
        a3[v20],
        -1073741811LL);
      return 3221225485LL;
    }
    if ( (_DWORD)v25 == 3 && *((_DWORD *)a2 + 116) )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, v20, *(unsigned int *)&a4[4 * v20], v25, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: No-Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI(0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x",
        (__int64)a2,
        v20,
        *(unsigned int *)&a4[4 * v20],
        a3[v20],
        -1073741811LL);
      return 3221225485LL;
    }
LABEL_24:
    v26 = *((_QWORD *)this + 16);
    v27 = 4000LL * *v21;
    v28 = *(struct DXGDEVICE **)(v27 + v26 + 728);
    if ( !v28 )
    {
      if ( *(_DWORD *)(v27 + v26 + 736) )
      {
        WdLogSingleEntry1(1LL, 2318LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2318LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_27;
    }
    v37 = *(_DWORD *)(v27 + v26 + 736);
    if ( v28 == a2 )
    {
      if ( v37 == (_DWORD)v25 )
      {
        goto LABEL_27;
      }
      WdLogSingleEntry5(
        2LL,
        (__int64)a2,
        *(unsigned int *)&a4[4 * v20],
        *(int *)(4000LL * *(unsigned int *)&a4[4 * v20] + v26 + 736),
        v25,
        -1073741811LL);
      v74 = a3[v20];
      v73 = *(int *)(4000LL * *(unsigned int *)&a4[4 * v20] + *((_QWORD *)this + 16) + 736);
      v72 = *(unsigned int *)&a4[4 * v20];
LABEL_86:
      v62 = L"Device 0x%I64x: VidPn 0x%I64x can't change owner type from 0x%I64x to 0x%I64x, returning 0x%I64x";
LABEL_110:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v62, (__int64)a2, v72, v73, v74, -1073741811LL);
      return 3221225485LL;
    }
    if ( v37 != 1 )
    {
      goto LABEL_89;
    }
    if ( (_DWORD)v25 == 1 )
    {
      break;
    }
    v59 = *(struct DXGDEVICE **)(v27 + v26 + 744);
    if ( v59 == a2 )
    {
      if ( (_DWORD)v25 == 4 )
      {
        goto LABEL_27;
      }
      WdLogSingleEntry5(2LL, (__int64)a2, *(unsigned int *)&a4[4 * v20], 4LL, v25, -1073741811LL);
      v74 = a3[v20];
      v73 = 4LL;
      v72 = *(unsigned int *)&a4[4 * v20];
      goto LABEL_86;
    }
    if ( v59 )
    {
      v60 = *(int *)((char *)v21 + v22);
      v20 = -1071774910LL;
      v61 = *v21;
LABEL_91:
      WdLogSingleEntry4(3LL, (__int64)a2, v61, v60, v20);
      return (unsigned int)v20;
    }
LABEL_27:
    v20 = (unsigned int)(v20 + 1);
    ++v21;
    if ( (unsigned int)v20 >= a5 )
    {
      v29 = i;
      v12 = a5;
LABEL_29:
      if ( DXGDEVICE::HasContextWithHintType(a2, D3DKMT_CLIENTHINT_OPENGL) )
      {
        WdLogSingleEntry1(4LL, (__int64)a2);
      }
      if ( !(_DWORD)v12 )
      {
        return 0LL;
      }
      v30 = a6.0;
      v31 = (unsigned int)v12;
      v76 = (unsigned int)v12;
      i = (unsigned int)v12;
      while ( 1 )
      {
        v32 = *((_QWORD *)this + 16);
        v33 = 4000LL * *(unsigned int *)a4;
        v34 = *(struct DXGDEVICE **)(v33 + v32 + 728);
        if ( v34 )
        {
          v38 = *(_DWORD *)&a4[v29];
          if ( v38 == 4 )
          {
            goto LABEL_37;
          }
          v39 = *(_DWORD *)(v33 + v32 + 736);
          if ( v34 == a2 )
          {
            if ( v39 != v38 )
            {
              WdLogSingleEntry1(1LL, 2357LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType == pVidPnSourceOwnerType[i]",
                2357LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_37;
          }
          if ( v39 != 1 || v38 == 1 )
          {
            WdLogSingleEntry1(1LL, 2367LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(D3DKMT_VIDPNSOURCEOWNER_SHARED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType) && (D3DKMT_"
               "VIDPNSOURCEOWNER_SHARED != pVidPnSourceOwnerType[i])",
              2367LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ADAPTER_DISPLAY::ReleaseSharedVidPnSourceOwner(
            (PERESOURCE **)this,
            *(struct DXGDEVICE **)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728),
            *(_DWORD *)a4);
        }
        else if ( *(_DWORD *)(v33 + v32 + 736) )
        {
          WdLogSingleEntry1(1LL, 2377LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
            2377LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), *(_DWORD *)a4, 0LL, 0, 0, 1);
LABEL_37:
        if ( *(_DWORD *)&a4[v29] == 4 )
        {
          *(_QWORD *)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 744) = a2;
        }
        else
        {
          v35 = *((_QWORD *)this + 56);
          if ( v35 )
          {
            v68 = *(_QWORD *)(v35 + 8) + 2920LL * *(unsigned int *)a4;
            v69 = (struct DXGDEVICE **)(v68 + 360);
            if ( (*(_DWORD *)(v68 + 952) & 1) == 0 || a2 != *v69 )
            {
              v70 = (BLTQUEUE *)(*(_QWORD *)(v35 + 8) + 2920LL * *(unsigned int *)a4);
              *(_QWORD *)(v68 + 584) = a2;
              *(_BYTE *)(v68 + 568) = 1;
              if ( (int)BLTQUEUE::IssueCommand(v70) >= 0 && a2 != *v69 )
              {
                *v69 = a2;
                *(_OWORD *)(v68 + 320) = 0LL;
                *(_OWORD *)(v68 + 336) = 0LL;
                *(_DWORD *)(v68 + 952) &= ~4u;
              }
            }
            v31 = v76;
            v12 = i;
          }
          *(_QWORD *)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728) = a2;
          *(_DWORD *)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 736) = *(_DWORD *)&a4[v29];
          *(struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 *)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 740) = v30;
        }
        *(_QWORD *)(4000LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 752) = *((_QWORD *)a2 + 5);
        ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, *(_DWORD *)a4);
        WdLogSingleEntry4(4LL, (__int64)a2, *(unsigned int *)a4, *(int *)&a4[v29], v31);
        if ( *(_DWORD *)&a4[v29] == 3 )
        {
          CddInterface = ADAPTER_DISPLAY::GetCddInterface((DXGADAPTER **)this, *(_DWORD *)a4);
          if ( CddInterface )
          {
            (*((void (__fastcall **)(_QWORD))CddInterface + 2))(*(_QWORD *)CddInterface);
          }
        }
        a4 += 4;
        i = --v12;
        if ( !v12 )
        {
          return 0LL;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 424LL) & 4) != 0 && (*(_DWORD *)(*((_QWORD *)v28 + 5) + 424LL) & 4) != 0 )
  {
    v63 = *(unsigned int *)&a4[4 * v20];
    LODWORD(v20) = -1071774910;
    WdLogSingleEntry5(3LL, (__int64)a2, *(int *)(4000 * v63 + v26 + 736), v63, v25, -1071774910LL);
    LOBYTE(v64) = 1;
    if ( (unsigned __int8)WdIsDebuggerPresent(v64) )
    {
      DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
      __debugbreak();
    }
  }
  else
  {
LABEL_89:
    v65 = a3[v20];
    v66 = *(unsigned int *)&a4[4 * v20];
    LODWORD(v20) = -1071774910;
    WdLogSingleEntry5(3LL, (__int64)a2, *(int *)(4000 * v66 + v26 + 736), v66, v65, -1071774910LL);
  }
  return (unsigned int)v20;
}
