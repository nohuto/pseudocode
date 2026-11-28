/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180025EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016BF8 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800253B0 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B8A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009AEF9 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009AF35 (AcquireSRWLockShared_0.c)
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A4FE8 (--$As@UIMarshal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMarshal@@@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2, char a3)
{
  bool v6; // al
  char v7; // r12
  bool v8; // r13
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  LPUNKNOWN *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  int v14; // edi
  unsigned int v15; // ebx
  RECT *v16; // rdi
  __int64 v17; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 *v21; // r13
  __int64 *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 *v25; // r8
  __int64 v26; // rcx
  RECT *v27; // rcx
  int v28; // [rsp+20h] [rbp-69h]
  bool v29; // [rsp+30h] [rbp-59h]
  RECT *lprc1; // [rsp+38h] [rbp-51h] BYREF
  int v31; // [rsp+40h] [rbp-49h]
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-39h] BYREF
  __int64 v34; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v35; // [rsp+60h] [rbp-29h]
  _QWORD *v36; // [rsp+68h] [rbp-21h] BYREF
  __int64 v37; // [rsp+70h] [rbp-19h] BYREF
  __int64 v38; // [rsp+78h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lprc1 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v6 = !EqualRect(a2, (const RECT *)((char *)this + 40));
  v29 = v6;
  if ( !a3 && !*((_BYTE *)this + 72) && !v6 )
  {
    *((_BYTE *)this + 72) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
    return 0;
  }
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v7 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    CopyRect((LPRECT)((char *)this + 40), a2);
    v7 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 40));
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v8 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_18;
  AcquireSRWLockShared_0((PSRWLOCK)this + 12);
  v32 = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( !v9 )
  {
    ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
    goto LABEL_15;
  }
  *v9 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v9[3] = 0LL;
  v34 = 0LL;
  v11 = (LPUNKNOWN *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v34,
                        &v37);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
  if ( CoCreateFreeThreadedMarshaler(0LL, v11) >= 0 )
  {
    v12 = Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
            (__int64)(v10 + 3),
            &v38);
    Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v34, *v12);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v10 + 4));
  *((_DWORD *)v10 + 11) = 1;
  *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v10[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v10 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v10[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v10[6] = 0LL;
  v10[7] = 0LL;
  v10[8] = 0LL;
  v10[9] = 0LL;
  v36 = v10;
  v13 = *((_QWORD *)this + 14);
  if ( v13 )
  {
    v19 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
            v10 + 6,
            v13);
    if ( v19 >= 0 )
    {
      v21 = (__int64 *)*((_QWORD *)this + 13);
      v22 = &v21[*((_QWORD *)this + 14)];
      v35 = v22;
      if ( v21 == v22 )
        goto LABEL_11;
      while ( 1 )
      {
        v19 = 0;
        v31 = 0;
        v23 = v10[7];
        if ( v23 == v10[9] )
        {
          v19 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                  v10 + 6,
                  v23 + 1);
          v31 = v19;
          v23 = v10[7];
          v22 = v35;
          if ( v19 < 0 )
            break;
        }
        v24 = v23 + 1;
        v10[7] = v24;
        v25 = (__int64 *)(v10[6] - 8LL + 8 * v24);
        if ( v25 )
        {
          v26 = *v21;
          *v25 = *v21;
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v26 + 8LL))(v26, v24, v25, v22);
            v19 = v31;
            v22 = v35;
          }
          if ( v19 < 0 )
            break;
        }
        if ( ++v21 == v22 )
          goto LABEL_11;
      }
      v20 = 99LL;
    }
    else
    {
      v20 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v19,
      v28);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v36);
    ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
LABEL_43:
    v8 = 1;
    goto LABEL_15;
  }
LABEL_11:
  v14 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v10)(
          v10,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v32);
  (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
  if ( v14 < 0 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v33) < 0 )
    goto LABEL_43;
  v15 = 0;
  v16 = lprc1;
  v8 = 1;
  do
  {
    if ( v15 >= v33 )
      break;
    lprc1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, RECT **))(*(_QWORD *)v32 + 32LL))(
           v32,
           v15,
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
      AcquireSRWLockExclusive((PSRWLOCK)this + 10);
      v8 = EqualRect(v16, (const RECT *)((char *)this + 40));
      ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
    }
    v27 = lprc1;
    if ( lprc1 )
    {
      lprc1 = 0LL;
      (*(void (__fastcall **)(RECT *))(*(_QWORD *)&v27->left + 16LL))(v27);
    }
    ++v15;
  }
  while ( v8 );
LABEL_15:
  v17 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v8 )
  {
LABEL_18:
    AcquireSRWLockExclusive((PSRWLOCK)this + 10);
    if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 56)) )
    {
      v7 = 1;
      CopyRect((LPRECT)((char *)this + 56), &rcDst);
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
    goto LABEL_21;
  }
  v7 = 0;
LABEL_21:
  if ( v7 )
  {
    if ( v29 )
    {
      rcSrc2 = 0LL;
      CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 32), &rcSrc2, (RTL_SRWLOCK *)this + 23);
    }
  }
  return v7;
}
