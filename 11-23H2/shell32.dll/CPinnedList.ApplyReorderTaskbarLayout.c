/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPidlsFromTaskbarLayout
 *     wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2, int a3)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD *, __int64 **); // rbx
  int v9; // eax
  __int64 v11; // rax
  int v12; // edx
  bool v13; // bl
  void *v14; // rcx
  int PinSourceForPinnedItem; // eax
  __int64 v16; // rdx
  __int64 i; // rbx
  __int64 v18; // rsi
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  void *v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rcx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  void *v27; // [rsp+40h] [rbp-C0h] BYREF
  char v28; // [rsp+48h] [rbp-B8h]
  LPVOID *v29; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v33; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  _DWORD v37[4]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v38[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"TaskbarLayoutReorderActivity");
  v38[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity((__int64)v38, a2);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v33, v37, 0LL);
  v7 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2112LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_6:
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&v33);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity(v38);
    return v7;
  }
  v29 = &v33;
  v30 = 1;
  if ( v37[0] )
  {
    v32 = 0LL;
    pv = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64 **))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    v9 = v8(a1, &v32);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2126LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&v29);
      goto LABEL_6;
    }
    while ( 1 )
    {
      v11 = *v32;
      p_pv = &pv;
      v27 = 0LL;
      v28 = 1;
      v13 = (*(unsigned int (__fastcall **)(__int64 *, __int64, void **))(v11 + 24))(v32, 1LL, &v27) == 0;
      if ( v28 )
      {
        v12 = (int)p_pv;
        v14 = *p_pv;
        *p_pv = v27;
        if ( v14 )
        {
          CoTaskMemFree(v14);
        }
      }
      if ( !v13 )
      {
        break;
      }
      PinSourceForPinnedItem = GetPinSourceForPinnedItem(
                                 (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                 (enum TaskbarPinningSource *)&v25);
      if ( PinSourceForPinnedItem < 0 )
      {
        v16 = 2132LL;
        goto LABEL_18;
      }
      if ( v25 && (v25 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   pv,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v16 = 2137LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v16,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
      }
    }
    if ( a3 )
    {
      for ( i = (int)v34 - 1; i >= 0; --i )
      {
        v18 = *((_QWORD *)v33 + i);
        if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v18) )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v18, 14LL);
          v20 = retaddr;
          if ( v19 < 0 )
          {
            v21 = 2149LL;
LABEL_26:
            wil::details::in1diag3::_Log_Hr(
              v20,
              v21,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v19);
            continue;
          }
          v19 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v18, 1LL);
          v20 = retaddr;
          if ( v19 < 0 )
          {
            v21 = 2151LL;
            goto LABEL_26;
          }
        }
      }
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v38,
      v12);
    v22 = pv;
    pv = 0LL;
    if ( v22 )
    {
      CoTaskMemFree(v22);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    v23 = 0;
    if ( v34 )
    {
      v24 = 0LL;
      do
      {
        CoTaskMemFree(*((LPVOID *)v33 + v24));
        v24 = ++v23;
      }
      while ( v23 < v34 );
    }
    if ( v33 )
    {
      CoTaskMemFree(v33);
      v33 = 0LL;
    }
    v34 = 0LL;
    v36 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity(v38);
    return 0LL;
  }
  else
  {
    wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&v29);
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&v33);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity(v38);
    return 2147947423LL;
  }
}
