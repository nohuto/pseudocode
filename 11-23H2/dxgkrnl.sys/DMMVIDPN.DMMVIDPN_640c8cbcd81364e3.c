/*
 * XREFs of ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callers:
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNSOURCE@@QEAA@QEAVDMMVIDPNSOURCESET@@QEAVDMMVIDEOPRESENTSOURCE@@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCEMODE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAAXPEAVDMMVIDPNSOURCESET@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGETSET@@@@QEAAXPEAVDMMVIDPNTARGETSET@@@Z
 *     ?SetAggregator@?$AggregatedBy@VVIDPN_MGR@@@@QEAAXPEAVVIDPN_MGR@@@Z
 *     _guard_dispatch_icall_nop
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, struct VIDPN_MGR *const a2)
{
  unsigned __int8 (__fastcall ***v2)(_QWORD); // r14
  struct VIDPN_MGR *v4; // rsi
  struct DMMVIDPNSOURCESET *const *v5; // r15
  struct DMMVIDPNTARGETSET *const *v6; // r13
  DMMVIDPNSOURCESET *v7; // rax
  DMMVIDPNSOURCESET *v8; // rax
  DMMVIDPNTARGETSET *v9; // rax
  DMMVIDPNTARGETSET *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r14
  struct DMMVIDEOPRESENTSOURCE *v14; // r14
  DMMVIDPNSOURCE *v15; // rsi
  DMMVIDPNSOURCE *v16; // rax
  struct DMMVIDPNSOURCESET *v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  __int64 v20; // r14
  struct DMMVIDEOPRESENTTARGET *v21; // r14
  DMMVIDPNTARGET *v22; // rax
  DMMVIDPNTARGET *v23; // rsi
  struct DMMVIDPNTARGETSET *v24; // rcx
  int v25; // esi
  __int64 v26; // rax
  __int64 v27; // rcx
  int v29; // eax
  struct DMMVIDPNSOURCESET *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-48h]
  DMMVIDPNTARGET *v32; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v33[32]; // [rsp+48h] [rbp-20h] BYREF
  DMMVIDPNSOURCE *v34; // [rsp+B0h] [rbp+48h] BYREF
  struct VIDPN_MGR *v35; // [rsp+B8h] [rbp+50h]
  DMMVIDPNTARGET *v36; // [rsp+C0h] [rbp+58h] BYREF
  DMMVIDPNSOURCE *v37; // [rsp+C8h] [rbp+60h] BYREF

  v35 = a2;
  *(_QWORD *)this = &SetElement::`vftable';
  v2 = (unsigned __int8 (__fastcall ***)(_QWORD))((char *)this + 96);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = &ReferenceCounted::`vftable';
  *((_DWORD *)this + 16) = 1833172997;
  *((_DWORD *)this + 20) = 0;
  v4 = a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  DMMVIDPNTOPOLOGY::DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  v5 = (struct DMMVIDPNSOURCESET *const *)((char *)this + 304);
  *((_QWORD *)this + 38) = 0LL;
  v6 = (struct DMMVIDPNTARGETSET *const *)((char *)this + 312);
  *((_QWORD *)this + 39) = 0LL;
  if ( !v4 )
  {
    WdLogSingleEntry0(1LL);
  }
  *((_DWORD *)this + 22) = 1;
  AggregatedBy<VIDPN_MGR>::SetAggregator((__int64)this + 40, (__int64)v4);
  if ( !(**v2)(v2) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v29 = *((_DWORD *)this + 28);
    if ( v29 >= 0 )
    {
      v29 = *((_DWORD *)this + 40);
    }
    *((_DWORD *)this + 20) = v29;
    return this;
  }
  v7 = (DMMVIDPNSOURCESET *)operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v7, this);
  }
  else
  {
    v8 = 0LL;
  }
  auto_ptr<DMMVIDPNSOURCESET>::reset((__int64 *)this + 38, (__int64)v8);
  if ( !*v5 )
  {
    goto LABEL_46;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNSOURCESET *const))v5)(*v5) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v30 = *v5;
LABEL_49:
    *((_DWORD *)this + 20) = *((_DWORD *)v30 + 4);
    return this;
  }
  v9 = (DMMVIDPNTARGETSET *)operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v10 = v9 ? DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v9, this) : 0LL;
  auto_ptr<DMMVIDPNTARGETSET>::reset((__int64 *)this + 39, (__int64)v10);
  if ( !*v6 )
  {
LABEL_46:
    WdLogSingleEntry0(6LL);
    *((_DWORD *)this + 20) = -1073741801;
    return this;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNTARGETSET *const))v6)(*v6) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v30 = *v6;
    goto LABEL_49;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v4 + 14) + 72LL));
  v12 = *((_QWORD *)v4 + 14);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 == v12 + 24 || (v14 = (struct DMMVIDEOPRESENTSOURCE *)(v13 - 8)) == 0LL )
  {
LABEL_24:
    if ( v12 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v4 + 15) + 72LL));
    v12 = *((_QWORD *)v4 + 15);
    v20 = *(_QWORD *)(v12 + 24);
    if ( v20 == v12 + 24 || (v21 = (struct DMMVIDEOPRESENTTARGET *)(v20 - 8)) == 0LL )
    {
LABEL_36:
      if ( v12 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
      }
      if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v33,
        ((unsigned __int64)this + 152) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 96) >> 64),
        0,
        v11,
        v31,
        1LL);
      DMMVIDPNTOPOLOGY::_SetContainingVidPn((DMMVIDPN *)((char *)this + 96), this);
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v33);
      *((_DWORD *)this + 22) = 2;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v27) + 24) = this;
      return this;
    }
    while ( 1 )
    {
      v22 = (DMMVIDPNTARGET *)operator new[](0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
      if ( v22 )
      {
        v23 = DMMVIDPNTARGET::DMMVIDPNTARGET(v22, *v6, v21);
      }
      else
      {
        v23 = 0LL;
      }
      v36 = v23;
      if ( !v23 )
      {
        WdLogSingleEntry0(6LL);
        *((_DWORD *)this + 20) = -1073741801;
        goto LABEL_56;
      }
      if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v23 + 8))((__int64)v23 + 64) )
      {
        break;
      }
      v24 = *v6;
      v36 = 0LL;
      v32 = v23;
      v25 = DMMVIDPNTARGETSET::AddTarget(v24, (__int64 *)&v32);
      if ( v25 < 0 )
      {
        WdLogSingleEntry0(2LL);
        *((_DWORD *)this + 20) = v25;
        goto LABEL_56;
      }
      v26 = *((_QWORD *)v21 + 1);
      v21 = (struct DMMVIDEOPRESENTTARGET *)(v26 - 8);
      if ( v26 == v12 + 24 )
      {
        v21 = 0LL;
      }
      if ( !v21 )
      {
        goto LABEL_36;
      }
    }
    WdLogSingleEntry1(7LL, (__int64)this);
    *((_DWORD *)this + 20) = *((_DWORD *)v23 + 18);
LABEL_56:
    auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v36);
  }
  else
  {
    v15 = 0LL;
    while ( 1 )
    {
      v16 = (DMMVIDPNSOURCE *)operator new[](0xB8uLL, 0x4E506456u, POOL_FLAG_PAGED);
      if ( v16 )
      {
        v15 = DMMVIDPNSOURCE::DMMVIDPNSOURCE(v16, *v5, v14);
      }
      v34 = v15;
      if ( !v15 )
      {
        break;
      }
      if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v15 + 8))((__int64)v15 + 64) )
      {
        WdLogSingleEntry1(7LL, (__int64)this);
        *((_DWORD *)this + 20) = *((_DWORD *)v15 + 18);
        goto LABEL_54;
      }
      v17 = *v5;
      v34 = 0LL;
      v37 = v15;
      v18 = DMMVIDPNSOURCESET::AddSource((__int64)v17, (__int64 (__fastcall ****)(_QWORD, __int64))&v37);
      if ( v18 < 0 )
      {
        WdLogSingleEntry0(2LL);
        *((_DWORD *)this + 20) = v18;
        goto LABEL_54;
      }
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v34);
      v19 = *((_QWORD *)v14 + 1);
      v15 = 0LL;
      v14 = (struct DMMVIDEOPRESENTSOURCE *)(v19 - 8);
      if ( v19 == v12 + 24 )
      {
        v14 = 0LL;
      }
      if ( !v14 )
      {
        v4 = v35;
        goto LABEL_24;
      }
    }
    WdLogSingleEntry0(6LL);
    *((_DWORD *)this + 20) = -1073741801;
LABEL_54:
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v34);
  }
  if ( v12 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v12 + 64));
  }
  return this;
}
