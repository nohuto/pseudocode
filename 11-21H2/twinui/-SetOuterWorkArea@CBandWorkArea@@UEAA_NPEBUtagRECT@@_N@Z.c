/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180059E40
 * Callers:
 *     <none>
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180059B40 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CF10 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800A9545 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800A9581 (AcquireSRWLockShared_0.c)
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B3968 (--$As@UIMarshal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMarshal@@@WR.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1801229DC (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2, char a3)
{
  char v6; // r12
  RTL_SRWLOCK *v7; // r13
  const RECT *v8; // r15
  BOOL v9; // eax
  bool v10; // r14
  bool v11; // bl
  _QWORD *v12; // rsi
  __int64 *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // r14d
  unsigned int v17; // ebx
  bool v18; // si
  RECT *v19; // r14
  __int64 v20; // rcx
  int v22; // eax
  __int64 *v23; // r15
  __int64 *v24; // r14
  __int64 v25; // rdx
  int v26; // eax
  __int64 *v27; // rdx
  __int64 v28; // rcx
  RECT *v29; // rcx
  char v30; // [rsp+30h] [rbp-59h]
  bool v31; // [rsp+31h] [rbp-58h]
  RECT *lprc1; // [rsp+38h] [rbp-51h] BYREF
  __int64 v33; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v34; // [rsp+48h] [rbp-41h] BYREF
  __int64 v35; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v36; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v37; // [rsp+60h] [rbp-29h]
  _QWORD *v38; // [rsp+68h] [rbp-21h] BYREF
  __int64 v39; // [rsp+70h] [rbp-19h] BYREF
  __int64 v40; // [rsp+78h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lprc1 = a2;
  v6 = 0;
  v7 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v8 = (const RECT *)((char *)this + 40);
  v9 = EqualRect(a2, (const RECT *)((char *)this + 40));
  v10 = !v9;
  v31 = !v9;
  v11 = a3 || *((_BYTE *)this + 72) || !v9;
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive(v7);
  if ( !v11 )
    return v6;
  AcquireSRWLockExclusive(v7);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    CopyRect((LPRECT)((char *)this + 40), a2);
    v6 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 40));
  ReleaseSRWLockExclusive(v7);
  v30 = 1;
  if ( IsRectEmpty(&rcDst) )
  {
LABEL_23:
    AcquireSRWLockExclusive(v7);
    if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 56)) )
    {
      v6 = 1;
      CopyRect((LPRECT)((char *)this + 56), &rcDst);
    }
    ReleaseSRWLockExclusive(v7);
    if ( v6 && v10 )
    {
      rcSrc2 = 0LL;
      CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 32), &rcSrc2, (RTL_SRWLOCK *)this + 23);
    }
    return v6;
  }
  AcquireSRWLockShared_0((PSRWLOCK)this + 12);
  v33 = 0LL;
  v12 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v36 = v12;
  if ( !v12 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v36);
    v16 = -2147024882;
    goto LABEL_14;
  }
  *v12 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v12[3] = 0LL;
  v35 = 0LL;
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v35, &v39);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
  if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)v13) >= 0 )
  {
    v14 = Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)(v12 + 3), &v40);
    Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v35, *v14);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v12 + 4));
  *((_DWORD *)v12 + 11) = 1;
  *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v12[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v12 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v12[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v12[6] = 0LL;
  v12[7] = 0LL;
  v12[8] = 0LL;
  v12[9] = 0LL;
  v38 = v12;
  v36 = 0LL;
  v15 = *((_QWORD *)this + 14);
  if ( !v15 )
  {
LABEL_13:
    v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v12)(
            v12,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v33);
    (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
    goto LABEL_14;
  }
  v22 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
          v12 + 6,
          v15);
  v16 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_47;
  }
  v23 = (__int64 *)*((_QWORD *)this + 13);
  v24 = &v23[*((_QWORD *)this + 14)];
  v37 = v24;
  while ( 1 )
  {
    if ( v23 == v24 )
    {
      v8 = (const RECT *)((char *)this + 40);
      goto LABEL_13;
    }
    v25 = v12[7];
    if ( v25 == v12[9] )
      break;
LABEL_40:
    v27 = (__int64 *)(v12[6] + 8 * v12[7]++);
    if ( v27 )
    {
      v28 = *v23;
      *v27 = *v23;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    }
    ++v23;
  }
  v26 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
          v12 + 6,
          v25 + 1);
  v16 = v26;
  if ( v26 >= 0 )
  {
    v24 = v37;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v26);
  v8 = (const RECT *)((char *)this + 40);
LABEL_47:
  Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v38);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v36);
LABEL_14:
  ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
  if ( v16 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v34) >= 0 )
  {
    v17 = 0;
    v18 = 1;
    v19 = lprc1;
    do
    {
      if ( v17 >= v34 )
        break;
      lprc1 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, RECT **))(*(_QWORD *)v33 + 32LL))(
             v33,
             v17,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             &lprc1) >= 0 )
      {
        if ( (*(int (__fastcall **)(RECT *, tagRECT *, RECT *))(*(_QWORD *)&lprc1->left + 32LL))(lprc1, &rcDst, &rcSrc2) >= 0 )
        {
          (*(void (__fastcall **)(RECT *, _QWORD, tagRECT *))(*(_QWORD *)&lprc1->left + 24LL))(
            lprc1,
            *((unsigned int *)this + 4),
            &rcDst);
          SubtractRect(&rcDst, &rcDst, &rcSrc2);
        }
        AcquireSRWLockExclusive(v7);
        v18 = EqualRect(v19, v8);
        ReleaseSRWLockExclusive(v7);
      }
      v29 = lprc1;
      if ( lprc1 )
      {
        lprc1 = 0LL;
        (*(void (__fastcall **)(RECT *))(*(_QWORD *)&v29->left + 16LL))(v29);
      }
      ++v17;
    }
    while ( v18 );
    v30 = v18;
  }
  v20 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v30 )
  {
    v10 = v31;
    goto LABEL_23;
  }
  return 0;
}
