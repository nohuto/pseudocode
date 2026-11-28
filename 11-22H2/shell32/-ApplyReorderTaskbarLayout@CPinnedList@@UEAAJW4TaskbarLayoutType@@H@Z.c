/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180592340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008F3B0 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C8E50 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180336F98 (--1-$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_tagprope.c)
 *     wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___ @ 0x180591864 (wil--details--lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___--_lambda_call__lambda_1223.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x180591A8C (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x180597F9C (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059804C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2, int a3)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD *, __int64 **); // rbx
  int v9; // eax
  __int64 v11; // rax
  bool v12; // bl
  void *v13; // rcx
  int PinSourceForPinnedItem; // eax
  __int64 v15; // rdx
  __int64 i; // rbx
  __int64 v17; // rsi
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  void *v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27; // [rsp+48h] [rbp-B8h]
  LPVOID *v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v32; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  _DWORD v36[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v37[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"TaskbarLayoutReorderActivity");
  v37[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v37, a2);
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v32, v36, 0LL);
  v7 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x840,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_6:
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&v32);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v37);
    return v7;
  }
  v28 = &v32;
  v29 = 1;
  if ( v36[0] )
  {
    v31 = 0LL;
    pv = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64 **))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    v9 = v8(a1, &v31);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84E,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&v28);
      goto LABEL_6;
    }
    while ( 1 )
    {
      v11 = *v31;
      p_pv = &pv;
      v26 = 0LL;
      v27 = 1;
      v12 = (*(unsigned int (__fastcall **)(__int64 *, __int64, void **))(v11 + 24))(v31, 1LL, &v26) == 0;
      if ( v27 )
      {
        v13 = *p_pv;
        *p_pv = v26;
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( !v12 )
        break;
      PinSourceForPinnedItem = GetPinSourceForPinnedItem(
                                 (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                 (enum TaskbarPinningSource *)&v24);
      if ( PinSourceForPinnedItem < 0 )
      {
        v15 = 2132LL;
        goto LABEL_18;
      }
      if ( v24 && (v24 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   pv,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v15 = 2137LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v15,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
      }
    }
    if ( a3 )
    {
      for ( i = (int)v33 - 1; i >= 0; --i )
      {
        v17 = *((_QWORD *)v32 + i);
        if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v17) )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v17, 14LL);
          v19 = retaddr;
          if ( v18 < 0 )
          {
            v20 = 2149LL;
LABEL_26:
            wil::details::in1diag3::_Log_Hr(
              v19,
              (void *)v20,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v18);
            continue;
          }
          v18 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v17, 1LL);
          v19 = retaddr;
          if ( v18 < 0 )
          {
            v20 = 2151LL;
            goto LABEL_26;
          }
        }
      }
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v37);
    v21 = pv;
    pv = 0LL;
    if ( v21 )
      CoTaskMemFree(v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    v22 = 0;
    if ( v33 )
    {
      v23 = 0LL;
      do
      {
        CoTaskMemFree(*((LPVOID *)v32 + v23));
        v23 = ++v22;
      }
      while ( v22 < v33 );
    }
    if ( v32 )
    {
      CoTaskMemFree(v32);
      v32 = 0LL;
    }
    v33 = 0LL;
    v35 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v37);
    return 0LL;
  }
  else
  {
    wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&v28);
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&v32);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v37);
    return 2147947423LL;
  }
}
