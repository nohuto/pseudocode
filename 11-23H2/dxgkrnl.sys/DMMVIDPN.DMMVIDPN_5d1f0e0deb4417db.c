/*
 * XREFs of ??0DMMVIDPN@@QEAA@AEBV0@@Z
 * Callers:
 *     ?CacheVidPnToBeComitted@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@IAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@QEBV0@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCEMODE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAAXPEAVDMMVIDPNSOURCESET@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGET@@@@QEAAXPEAVDMMVIDPNTARGET@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGETSET@@@@QEAAXPEAVDMMVIDPNTARGETSET@@@Z
 *     ?SetAggregator@?$AggregatedBy@VVIDPN_MGR@@@@QEAAXPEAVVIDPN_MGR@@@Z
 *     ?SetContainer@?$ContainedBy@VDMMVIDPN@@@@QEAAJPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, const struct DMMVIDPN *a2)
{
  unsigned __int8 (__fastcall ***v4)(_QWORD); // rbx
  DMMVIDPN *v5; // r14
  __int64 *v6; // r12
  __int64 *v7; // r13
  DMMVIDPNSOURCESET *v8; // rax
  DMMVIDPNSOURCESET *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdi
  DMMVIDPNTARGETSET *v16; // rax
  DMMVIDPNTARGETSET *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // r15
  int v21; // ebx
  __int64 v22; // rsi
  _QWORD *v23; // r14
  _QWORD *v24; // rsi
  _QWORD *v25; // rsi
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  int v27; // eax
  __int64 v28; // rsi
  __int64 v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  _QWORD *v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // r9
  DMMVIDPNTOPOLOGY **v37; // r15
  char *v38; // rdx
  __int64 v39; // r9
  char *v40; // rdx
  const struct DMMVIDPN *v41; // rsi
  const struct DMMVIDPNPRESENTPATH *v42; // rsi
  unsigned int *v43; // r12
  __int64 v44; // rax
  unsigned int *v45; // r13
  DMMVIDPNPRESENTPATH *v46; // rax
  DMMVIDPNPRESENTPATH *v47; // rax
  struct DMMVIDPNPRESENTPATH *v48; // rbx
  int v49; // eax
  int v50; // r15d
  const struct DMMVIDPN *v51; // rsi
  __int64 v52; // rcx
  __int64 v53; // rax
  int v55; // eax
  __int64 v56; // rbx
  DMMVIDPNTARGET *v57; // rax
  DMMVIDPNTARGET *v58; // rax
  struct DMMVIDPNPRESENTPATH *v59; // rbx
  _QWORD *v60; // rcx
  int v61; // ebx
  int v62; // eax
  int v63; // ebx
  __int64 v64; // [rsp+20h] [rbp-69h]
  __int64 v65; // [rsp+20h] [rbp-69h]
  struct DMMVIDPNPRESENTPATH *v66; // [rsp+50h] [rbp-39h] BYREF
  __int64 v67; // [rsp+58h] [rbp-31h]
  __int64 *v68; // [rsp+60h] [rbp-29h]
  __int64 *v69; // [rsp+68h] [rbp-21h]
  _BYTE v70[24]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v71[32]; // [rsp+88h] [rbp-1h] BYREF
  struct DMMVIDPNPRESENTPATH *v74; // [rsp+100h] [rbp+77h] BYREF
  DMMVIDPNTOPOLOGY *v75; // [rsp+108h] [rbp+7Fh]

  *(_QWORD *)this = &SetElement::`vftable';
  *((_DWORD *)this + 16) = 1833172997;
  *((_QWORD *)this + 3) = &ReferenceCounted::`vftable';
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 6) = 0LL;
  v4 = (unsigned __int8 (__fastcall ***)(_QWORD))((char *)this + 96);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  v67 = (__int64)this + 40;
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  v75 = (DMMVIDPN *)((char *)this + 96);
  DMMVIDPNTOPOLOGY::DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  v5 = this;
  v6 = (__int64 *)((char *)this + 304);
  v7 = (__int64 *)((char *)this + 312);
  *v6 = 0LL;
  v69 = v6;
  v68 = v7;
  *((_DWORD *)this + 22) = 1;
  *v7 = 0LL;
  if ( !(**v4)(v4) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v55 = *((_DWORD *)this + 28);
    if ( v55 >= 0 )
    {
      v55 = *((_DWORD *)this + 40);
    }
    *((_DWORD *)this + 20) = v55;
    return v5;
  }
  v8 = (DMMVIDPNSOURCESET *)operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v9 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v8, *((const struct DMMVIDPNSOURCESET **)a2 + 38));
  }
  else
  {
    v9 = 0LL;
  }
  auto_ptr<DMMVIDPNSOURCESET>::reset(v6, (__int64)v9);
  if ( !*v6 )
  {
    WdLogSingleEntry0(6LL);
    *((_DWORD *)this + 20) = -1073741801;
    return v5;
  }
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64))*v6)(*v6) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    *((_DWORD *)this + 20) = *(_DWORD *)(*v6 + 16);
    return v5;
  }
  ContainedBy<DMMVIDPN>::SetContainer(*v6 + 64, (__int64)this);
  v10 = (_QWORD *)(*v6 + 24);
  if ( (_QWORD *)*v10 != v10 )
  {
    v11 = *v10 - 8LL;
    if ( *v10 != 8LL )
    {
      do
      {
        if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v11 + 64))(v11 + 64) )
        {
          WdLogSingleEntry1(7LL, v11);
          *((_DWORD *)this + 20) = *(_DWORD *)(v11 + 72);
          return v5;
        }
        v12 = *v6;
        if ( *v6 )
        {
          if ( *(_QWORD *)(v11 + 40) )
          {
            WdLogSingleEntry0(1LL);
          }
          *(_QWORD *)(v11 + 40) = v12;
        }
        else
        {
          WdLogSingleEntry2(2LL, v11 + 32, *(_QWORD *)(v11 + 40));
        }
        v13 = *(_QWORD *)(v11 + 8);
        v11 = v13 - 8;
        if ( v13 == *v6 + 24 )
        {
          v11 = 0LL;
        }
      }
      while ( v11 );
    }
  }
  v14 = *((_QWORD *)a2 + 6);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 120) + 72LL));
  v15 = *(_QWORD *)(v14 + 120);
  v16 = (DMMVIDPNTARGETSET *)operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v16 )
  {
    v17 = DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v16, *((const struct DMMVIDPNTARGETSET **)a2 + 39));
  }
  else
  {
    v17 = 0LL;
  }
  auto_ptr<DMMVIDPNTARGETSET>::reset(v7, (__int64)v17);
  if ( !*v7 )
  {
    WdLogSingleEntry0(6LL);
    *((_DWORD *)this + 20) = -1073741801;
    goto LABEL_69;
  }
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64))*v7)(*v7) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    *((_DWORD *)this + 20) = *(_DWORD *)(*v7 + 16);
    goto LABEL_69;
  }
  ContainedBy<DMMVIDPN>::SetContainer(*v7 + 64, (__int64)this);
  v18 = (_QWORD *)(*v7 + 24);
  v19 = (_QWORD *)*v18;
  if ( (_QWORD *)*v18 != v18 )
  {
    v20 = (__int64)(v19 - 1);
    if ( v19 != (_QWORD *)8 )
    {
      while ( (**(unsigned __int8 (__fastcall ***)(__int64))(v20 + 64))(v20 + 64) )
      {
        v21 = *(_DWORD *)(v20 + 24);
        if ( v21 == -1 )
        {
          WdLogSingleEntry0(1LL);
        }
        v22 = *(_QWORD *)(v15 + 24);
        v23 = (_QWORD *)(v15 + 24);
        if ( v22 != v15 + 24 )
        {
          v24 = (_QWORD *)(v22 - 8);
          if ( v24 )
          {
            while ( *((_DWORD *)v24 + 6) != v21 )
            {
              v25 = (_QWORD *)v24[1];
              if ( v25 != v23 )
              {
                v24 = v25 - 1;
                if ( v24 )
                {
                  continue;
                }
              }
              goto LABEL_35;
            }
            _InterlockedIncrement((volatile signed __int32 *)v24 + 18);
            v26 = (void (__fastcall ***)(_QWORD, __int64))(*(_QWORD *)(v20 + 96) + 64LL);
            v27 = _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 96) + 72LL));
            if ( v27 )
            {
              if ( v27 < 0 )
              {
                v56 = v27;
                WdLogSingleEntry1(2LL, v27);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Client is trying to release a destroyed object (ref count = %I64d)!",
                  v56,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else if ( v26 )
            {
              (**v26)(v26, 1LL);
            }
            *(_QWORD *)(v20 + 96) = v24;
          }
        }
LABEL_35:
        v28 = *v7;
        if ( *v7 )
        {
          if ( *(_QWORD *)(v20 + 40) )
          {
            WdLogSingleEntry0(1LL);
          }
          *(_QWORD *)(v20 + 40) = v28;
        }
        else
        {
          WdLogSingleEntry2(2LL, v20 + 32, *(_QWORD *)(v20 + 40));
        }
        v29 = *(_QWORD *)(v20 + 8);
        v20 = v29 - 8;
        if ( v29 == *v7 + 24 )
        {
          v20 = 0LL;
        }
        if ( !v20 )
        {
          goto LABEL_42;
        }
      }
      WdLogSingleEntry1(7LL, v20);
      v5 = this;
      *((_DWORD *)this + 20) = *(_DWORD *)(v20 + 72);
LABEL_69:
      if ( v15 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
      }
      return v5;
    }
  }
  v23 = (_QWORD *)(v15 + 24);
LABEL_42:
  v30 = (_QWORD *)*v23;
  if ( (_QWORD *)*v23 == v23 || (v31 = v30 - 1, v30 == (_QWORD *)8) )
  {
LABEL_53:
    AggregatedBy<VIDPN_MGR>::SetAggregator(v67, *((_QWORD *)a2 + 6));
    if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    v37 = (DMMVIDPNTOPOLOGY **)((char *)this + 96);
    if ( this == (DMMVIDPN *)-96LL )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = (char *)this + 152;
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v71, (__int64)v38, 0, v36, v64, 1LL);
    DMMVIDPNTOPOLOGY::_SetContainingVidPn((DMMVIDPN *)((char *)this + 96), this);
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v71);
    if ( this == (DMMVIDPN *)-96LL )
    {
      v40 = 0LL;
    }
    else
    {
      v40 = (char *)this + 152;
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
      (__int64)v70,
      (__int64)v40,
      1u,
      v39,
      v65,
      *((_QWORD *)a2 + 17));
    v41 = (const struct DMMVIDPN *)*((_QWORD *)a2 + 15);
    if ( v41 == (const struct DMMVIDPN *)((char *)a2 + 120) || (v42 = (const struct DMMVIDPN *)((char *)v41 - 8)) == 0LL )
    {
LABEL_68:
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v70);
      *((_DWORD *)this + 22) = 2;
      v53 = WdLogNewEntry5_WdTrace(v52);
      v5 = this;
      *(_QWORD *)(v53 + 24) = this;
      *(_QWORD *)(v53 + 32) = a2;
    }
    else
    {
      while ( 1 )
      {
        v43 = (unsigned int *)IndexedSet<DMMVIDPNSOURCE>::FindById(*v6, *(_DWORD *)(*((_QWORD *)v42 + 11) + 24LL));
        v44 = IndexedSet<DMMVIDPNTARGET>::FindById(*v7, *(_DWORD *)(*((_QWORD *)v42 + 12) + 24LL));
        v74 = 0LL;
        v45 = (unsigned int *)v44;
        v46 = (DMMVIDPNPRESENTPATH *)operator new[](0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
        if ( v46 )
        {
          v47 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
                  v46,
                  (struct DMMVIDPNSOURCE *)v43,
                  (struct DMMVIDPNTARGET *)v45,
                  v42);
        }
        else
        {
          v47 = 0LL;
        }
        auto_ptr<DMMVIDPNPRESENTPATH>::reset(
          (__int64 (__fastcall ****)(_QWORD, __int64))&v74,
          (__int64 (__fastcall ***)(_QWORD, __int64))v47);
        v48 = v74;
        if ( !v74 )
        {
          WdLogSingleEntry0(6LL);
          *((_DWORD *)this + 20) = -1073741801;
          goto LABEL_101;
        }
        if ( !(**((unsigned __int8 (__fastcall ***)(char *))v74 + 7))((char *)v74 + 56) )
        {
          break;
        }
        v49 = DMMVIDPNTOPOLOGY::AddPath(v37, v48, D3DKMDT_MCC_ENFORCE);
        v50 = v49;
        if ( v49 == -1071774920 )
        {
          WdLogSingleEntry4(7LL, v43[6], v45[6], (__int64)this, (__int64)a2 + 96);
          v62 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPNTOPOLOGY **)v75, v48, D3DKMDT_MCC_IGNORE);
          v63 = v62;
          if ( v62 < 0 )
          {
            WdLogSingleEntry5(2LL, v43[6], v45[6], (__int64)this, (__int64)a2 + 96, v62);
            *((_DWORD *)this + 20) = v63;
LABEL_101:
            auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v70);
            goto LABEL_102;
          }
        }
        else if ( v49 < 0 )
        {
          WdLogSingleEntry5(2LL, v43[6], v45[6], (__int64)this, (__int64)a2 + 96, v49);
          *((_DWORD *)this + 20) = v50;
          goto LABEL_101;
        }
        v74 = 0LL;
        auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
        v51 = (const struct DMMVIDPN *)*((_QWORD *)v42 + 1);
        if ( v51 == (const struct DMMVIDPN *)((char *)a2 + 120) )
        {
          goto LABEL_68;
        }
        v42 = (const struct DMMVIDPN *)((char *)v51 - 8);
        if ( !v42 )
        {
          goto LABEL_68;
        }
        v7 = v68;
        v6 = v69;
        v37 = (DMMVIDPNTOPOLOGY **)v75;
      }
      WdLogSingleEntry4(7LL, v43[6], v45[6], (__int64)this, (__int64)a2 + 96);
      v5 = this;
      *((_DWORD *)this + 20) = *((_DWORD *)v48 + 16);
      auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v70);
    }
    goto LABEL_69;
  }
  while ( 1 )
  {
    v32 = (_QWORD *)(*v7 + 24);
    if ( (_QWORD *)*v32 != v32 )
    {
      v33 = *v32 - 8LL;
      if ( *v32 != 8LL )
      {
        while ( *(_DWORD *)(v33 + 24) != *((_DWORD *)v31 + 6) )
        {
          v34 = *(_QWORD **)(v33 + 8);
          if ( v34 != v32 )
          {
            v33 = (__int64)(v34 - 1);
            if ( v33 )
            {
              continue;
            }
          }
          goto LABEL_90;
        }
        goto LABEL_50;
      }
    }
LABEL_90:
    v74 = 0LL;
    v57 = (DMMVIDPNTARGET *)operator new[](0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v58 = v57
        ? DMMVIDPNTARGET::DMMVIDPNTARGET(
            v57,
            (struct DMMVIDPNTARGETSET *const)*v7,
            (struct DMMVIDEOPRESENTTARGET *const)v31)
        : 0LL;
    auto_ptr<DMMVIDPNTARGET>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v74,
      (__int64 (__fastcall ***)(_QWORD, __int64))v58);
    v59 = v74;
    if ( !v74 )
    {
      break;
    }
    if ( !(**((unsigned __int8 (__fastcall ***)(char *))v74 + 8))((char *)v74 + 64) )
    {
      WdLogSingleEntry1(7LL, (__int64)this);
      v5 = this;
      *((_DWORD *)this + 20) = *((_DWORD *)v59 + 18);
      auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
      goto LABEL_69;
    }
    v60 = (_QWORD *)*v7;
    v66 = v59;
    v74 = 0LL;
    v61 = DMMVIDPNTARGETSET::AddTarget(v60, (__int64 *)&v66);
    if ( v61 < 0 )
    {
      WdLogSingleEntry0(2LL);
      *((_DWORD *)this + 20) = v61;
      goto LABEL_99;
    }
    auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
LABEL_50:
    v35 = (_QWORD *)v31[1];
    v31 = v35 - 1;
    if ( v35 == v23 )
    {
      v31 = 0LL;
    }
    if ( !v31 )
    {
      goto LABEL_53;
    }
  }
  WdLogSingleEntry0(6LL);
  *((_DWORD *)this + 20) = -1073741801;
LABEL_99:
  auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v74);
LABEL_102:
  if ( v15 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
  }
  return this;
}
