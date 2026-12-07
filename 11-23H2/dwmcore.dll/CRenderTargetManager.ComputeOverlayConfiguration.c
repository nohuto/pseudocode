/*
 * XREFs of ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callers:
 *     ?Render@CRenderTargetManager@@QEAAJPEA_N@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@U_LUID@@$0?0@gsl@@QEAA@AEAV?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??1?$com_ptr_t@VICapabilitiesContributorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCOverlayContext@@_K0@Z
 *     ?reserve_region@?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAU_LUID@@_K0@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderTargetManager::ComputeOverlayConfiguration(CRenderTargetManager *this)
{
  __int64 v1; // rdx
  _BYTE *v2; // rbx
  CRenderTargetManager *v3; // rdi
  unsigned __int32 v4; // r14d
  int v5; // r13d
  unsigned __int8 v6; // r12
  volatile signed __int32 **v7; // rsi
  volatile signed __int32 **v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rsi
  _QWORD *v15; // rax
  volatile signed __int32 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  signed __int32 v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  void *v22; // rdi
  bool v23; // zf
  __int64 v24; // rax
  CMILMatrix *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ecx
  __int64 (__fastcall ***v29)(_QWORD, char *); // rcx
  RenderTargetInfo *v30; // rax
  __int64 (__fastcall ***v31)(_QWORD, char *); // rcx
  _DWORD *v32; // rbx
  _DWORD *i; // rax
  CD3DDevice *v34; // rax
  int v35; // eax
  int v36; // esi
  BOOL v37; // eax
  CHAR v38; // cl
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v42; // rax
  CHAR Response[8]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v44; // [rsp+70h] [rbp-98h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int32 v47; // [rsp+88h] [rbp-80h]
  _QWORD v48[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h] BYREF
  char v50[16]; // [rsp+A8h] [rbp-60h] BYREF
  char v51[24]; // [rsp+B8h] [rbp-50h] BYREF
  char v52[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE *v53; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v54; // [rsp+F0h] [rbp-18h]
  _BYTE **v55; // [rsp+F8h] [rbp-10h]
  _BYTE v56[16]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE *v57; // [rsp+110h] [rbp+8h] BYREF
  _BYTE *v58; // [rsp+118h] [rbp+10h]
  __int64 *v59; // [rsp+120h] [rbp+18h]
  _BYTE v60[128]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v61; // [rsp+1A8h] [rbp+A0h] BYREF

  v1 = 0LL;
  v58 = v60;
  v2 = v60;
  v47 = 0;
  v59 = &v61;
  v3 = this;
  LOBYTE(this) = *((_BYTE *)this + 580);
  v53 = v56;
  v54 = v56;
  v55 = &v57;
  v4 = 0;
  v57 = v60;
  v5 = 0;
  v6 = 0;
  if ( (_BYTE)this )
  {
    *((_DWORD *)v3 + 139) = 1065353216;
    *((_DWORD *)v3 + 140) = 1065353216;
  }
  v7 = (volatile signed __int32 **)*((_QWORD *)v3 + 2);
  v8 = (volatile signed __int32 **)*((_QWORD *)v3 + 1);
  v48[0] = v7;
  if ( v8 != v7 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_QWORD *)&GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9.Data1
          - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
      v11 = *v8;
      v44 = 0LL;
      if ( *(_QWORD *)&GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9.Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
      {
        v10 = *(_QWORD *)GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9.Data4
            - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
      }
      if ( !v10 )
      {
        break;
      }
      v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *, GUID *, volatile signed __int32 **))(*(_QWORD *)v11 + 40LL))(
              v11,
              &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9,
              &v44);
      v1 = 0LL;
      if ( v12 >= 0 )
      {
        goto LABEL_9;
      }
      v16 = 0LL;
      v44 = 0LL;
LABEL_13:
      if ( *((_BYTE *)v3 + 580) )
      {
        v45 = 0LL;
        if ( (int)CMILCOMBaseT<IUnknown>::InternalQueryInterface(
                    (__int64)v11,
                    &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e,
                    &v45) >= 0 )
        {
          if ( v44 )
          {
            v26 = (CMILMatrix *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            CMILMatrix::Get2DScaleDimensions(v26, (float *)&v46, (float *)&v46 + 1);
            if ( *(float *)&v46 > *((float *)v3 + 139) && *((float *)&v46 + 1) > *((float *)v3 + 140) )
            {
              *(_QWORD *)((char *)v3 + 556) = v46;
            }
            if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 96LL))(v44) )
            {
              v6 = 1;
            }
          }
          v27 = v45 + *(int *)(*(_QWORD *)v45 + 8LL);
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 16LL))(v27, &v49);
          v28 = HIDWORD(v49) * v49;
          if ( HIDWORD(v49) * (int)v49 > v9 )
          {
            *((_QWORD *)v3 + 68) = v49;
            v9 = v28;
            v29 = (__int64 (__fastcall ***)(_QWORD, char *))(v45 + *(int *)(*(_QWORD *)v45 + 8LL));
            v30 = (RenderTargetInfo *)(**v29)(v29, v51);
            *((_DWORD *)v3 + 138) = RenderTargetInfo::IsHDR(v30) ? 8 : 4;
          }
          v31 = (__int64 (__fastcall ***)(_QWORD, char *))(v45 + *(int *)(*(_QWORD *)v45 + 8LL));
          v32 = (_DWORD *)(**v31)(v31, v52);
          for ( i = v53; i != (_DWORD *)v54 && (*i != *v32 || i[1] != v32[1]); i += 2 )
          {
            ;
          }
          if ( i == (_DWORD *)v54 )
          {
            *(_QWORD *)detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::reserve_region(
                         (__int64 *)&v53,
                         (v54 - v53) >> 3) = *(_QWORD *)v32;
          }
        }
        wil::com_ptr_t<ICapabilitiesContributorTarget,wil::err_returncode_policy>::~com_ptr_t<ICapabilitiesContributorTarget,wil::err_returncode_policy>((__int64)&v45);
        v16 = v44;
        v1 = 0LL;
      }
      if ( v16 )
      {
        v17 = (__int64)v16 + *(int *)(*((_QWORD *)v16 + 1) + 4LL) + 8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        v1 = 0LL;
      }
      if ( ++v8 == v7 )
      {
        LOBYTE(this) = *((_BYTE *)v3 + 580);
        v2 = v57;
        v4 = v47;
        goto LABEL_18;
      }
    }
    v44 = v11;
LABEL_9:
    if ( *((int *)v11 + 2) < 0 && (IsDebuggerPresent() || (unsigned int)IsKernelDebuggerPresent()) )
    {
      while ( 1 )
      {
        v35 = IsKernelDebuggerPresent();
        strcpy(Response, "?");
        v36 = v35;
        if ( !v35 )
        {
          v37 = IsDebuggerPresent();
          v38 = Response[0];
          if ( v37 )
          {
            v38 = 103;
          }
          Response[0] = v38;
        }
        DbgPrintEx(
          0x65u,
          0,
          "\n*** Assertion failed: %ls%ls%ls\n***   %s%ls%sSource: `%ls:%ld`\n\n",
          L"Tried to AddRef an object which has previously been freed (refcount went to 0).",
          word_18033BF30,
          word_18033BF30,
          "Function: ",
          L"CMILRefCountImpl::AddReference",
          ", ",
          L"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          23);
        if ( v36 )
        {
          DbgPrompt("Break, Go (continue), terminate Process, or terminate Thread (bgpt)? ", Response, 2u);
        }
        else
        {
          DbgPrintEx(
            0x65u,
            0,
            "(No kernel debugger is present.) Respond with:\n"
            "  g                    -- Go (continue)\n"
            "  eb 0x%p 'p';g  -- terminate Process\n"
            "  eb 0x%p 't';g  -- terminate Thread\n"
            " or regular debugging.\n",
            Response,
            Response);
          __debugbreak();
        }
        if ( Response[0] > 98 )
        {
          if ( Response[0] == 103 )
          {
            break;
          }
          if ( Response[0] == 105 )
          {
            goto LABEL_79;
          }
          if ( Response[0] != 112 )
          {
            if ( Response[0] != 116 )
            {
              goto LABEL_78;
            }
            goto LABEL_76;
          }
LABEL_77:
          CurrentProcess = GetCurrentProcess();
          TerminateProcess(CurrentProcess, 0xC0000001);
LABEL_78:
          DbgPrintEx(0x65u, 0, "Unrecognized response.\n");
        }
        else
        {
          if ( Response[0] == 98 || Response[0] == 66 )
          {
            __debugbreak();
            break;
          }
          if ( Response[0] == 71 )
          {
            break;
          }
          if ( Response[0] != 73 )
          {
            if ( Response[0] != 80 )
            {
              if ( Response[0] != 84 )
              {
                goto LABEL_78;
              }
LABEL_76:
              CurrentThread = GetCurrentThread();
              TerminateThread(CurrentThread, 0xC0000001);
              goto LABEL_78;
            }
            goto LABEL_77;
          }
LABEL_79:
          DbgPrintEx(0x65u, 0, "'i' is only supported with debug builds.\n");
        }
      }
    }
    _InterlockedAdd(v11 + 2, 1u);
    ++v5;
    v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v44 + 40LL))(v44, v1);
    v1 = 0LL;
    v14 = v13;
    if ( v13 )
    {
      v15 = (_QWORD *)detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                        (__int64 *)&v57,
                        (v58 - v57) >> 3,
                        1uLL);
      v1 = 0LL;
      *v15 = v14;
    }
    v16 = v44;
    v7 = (volatile signed __int32 **)v48[0];
    goto LABEL_13;
  }
LABEL_18:
  *((_BYTE *)v3 + 577) = v5 == 1;
  if ( (_BYTE)this && (v54 - v53) >> 3 )
  {
    v34 = gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)v50, (__int64 *)&v53);
    CDeviceManager::UpdateFeatureLevels(v34, v6);
    v2 = v57;
    *((_BYTE *)v3 + 580) = 0;
  }
  v18 = (v58 - v2) >> 3;
  if ( v18 )
  {
    v48[0] = (v58 - v2) >> 3;
    if ( v18 == -1 || (v48[1] = v2) == 0LL )
    {
      gsl::details::terminate(this);
      JUMPOUT(0x18004A3F9LL);
    }
    v19 = COverlayContext::ComputeOverlayConfiguration(v48);
    v4 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x256u, 0LL);
    }
    v2 = v57;
  }
  v21 = (v54 - v53) >> 3;
  if ( v21 )
  {
    v54 -= 8 * v21;
  }
  v22 = v53;
  v23 = v53 == v56;
  v53 = 0LL;
  if ( v23 )
  {
    v22 = 0LL;
  }
  if ( v22 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
    v2 = v57;
  }
  v24 = (v58 - v2) >> 3;
  if ( v24 )
  {
    v58 -= 8 * v24;
  }
  v57 = 0LL;
  if ( v2 == v60 )
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v2);
  }
  return v4;
}
