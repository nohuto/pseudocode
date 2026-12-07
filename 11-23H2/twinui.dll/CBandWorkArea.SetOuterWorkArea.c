/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockShared_0
 *     ReleaseSRWLockShared_0
 */

// Hidden C++ exception states: #wind=1
char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2, char a3)
{
  bool v6; // al
  char v7; // r12
  bool v8; // r13
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // rdi
  __int64 **v12; // rax
  IMalloc *v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // edi
  unsigned int v16; // ebx
  RECT *v17; // rdi
  __int64 v18; // rcx
  int v20; // eax
  IMalloc *v21; // r8
  __int64 v22; // rdx
  IMallocVtbl **v23; // r13
  IMallocVtbl **v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  IMallocVtbl *v27; // rcx
  RECT *v28; // rcx
  bool v29; // [rsp+30h] [rbp-59h]
  RECT *lprc1; // [rsp+38h] [rbp-51h] BYREF
  int v31; // [rsp+40h] [rbp-49h]
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-31h] BYREF
  IMallocVtbl **v35; // [rsp+60h] [rbp-29h]
  __int64 v36; // [rsp+68h] [rbp-21h] BYREF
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
  {
    goto LABEL_18;
  }
  AcquireSRWLockShared_0((PSRWLOCK)this + 12);
  v32 = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v9;
  if ( !v9 )
  {
    ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
    goto LABEL_15;
  }
  *v9 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v9[3] = 0LL;
  v34 = 0LL;
  v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v34,
                      &v37);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
  if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)v11) >= 0 )
  {
    v12 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        v10 + 24,
                        &v38);
    Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v34, *v12);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v10 + 32));
  *(_DWORD *)(v10 + 44) = 1;
  *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *(_QWORD *)(v10 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v10 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *(_QWORD *)(v10 + 32) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *(_QWORD *)(v10 + 48) = 0LL;
  *(_QWORD *)(v10 + 56) = 0LL;
  *(_QWORD *)(v10 + 64) = 0LL;
  *(_QWORD *)(v10 + 72) = 0LL;
  v36 = v10;
  v14 = *((_QWORD *)this + 14);
  if ( v14 )
  {
    v20 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
            v10 + 48,
            v14,
            v13);
    if ( v20 >= 0 )
    {
      v23 = (IMallocVtbl **)*((_QWORD *)this + 13);
      v24 = &v23[*((_QWORD *)this + 14)];
      v35 = v24;
      if ( v23 == v24 )
      {
        goto LABEL_11;
      }
      while ( 1 )
      {
        v20 = 0;
        v31 = 0;
        v25 = *(_QWORD *)(v10 + 56);
        if ( v25 == *(_QWORD *)(v10 + 72) )
        {
          v20 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                  v10 + 48,
                  v25 + 1,
                  v21);
          v31 = v20;
          v25 = *(_QWORD *)(v10 + 56);
          v24 = v35;
          if ( v20 < 0 )
          {
            break;
          }
        }
        v26 = v25 + 1;
        *(_QWORD *)(v10 + 56) = v26;
        v21 = (IMalloc *)(*(_QWORD *)(v10 + 48) - 8LL + 8 * v26);
        if ( v21 )
        {
          v27 = *v23;
          v21->lpVtbl = *v23;
          if ( v27 )
          {
            (*((void (__fastcall **)(IMallocVtbl *, __int64, IMalloc *, IMallocVtbl **))v27->QueryInterface + 1))(
              v27,
              v26,
              v21,
              v24);
            v20 = v31;
            v24 = v35;
          }
          if ( v20 < 0 )
          {
            break;
          }
        }
        if ( ++v23 == v24 )
        {
          goto LABEL_11;
        }
      }
      v22 = 99LL;
    }
    else
    {
      v22 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v36);
    ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
LABEL_43:
    v8 = 1;
    goto LABEL_15;
  }
LABEL_11:
  v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
          v10,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v32);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
  if ( v15 < 0 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v33) < 0 )
  {
    goto LABEL_43;
  }
  v16 = 0;
  v17 = lprc1;
  v8 = 1;
  do
  {
    if ( v16 >= v33 )
    {
      break;
    }
    lprc1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, RECT **))(*(_QWORD *)v32 + 32LL))(
           v32,
           v16,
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
      v8 = EqualRect(v17, (const RECT *)((char *)this + 40));
      ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
    }
    v28 = lprc1;
    if ( lprc1 )
    {
      lprc1 = 0LL;
      (*(void (__fastcall **)(RECT *))(*(_QWORD *)&v28->left + 16LL))(v28);
    }
    ++v16;
  }
  while ( v8 );
LABEL_15:
  v18 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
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
