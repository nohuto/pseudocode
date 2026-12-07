/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPidlsFromTaskbarLayout
 *     ILIsEqual
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD *, __int64 *); // rbx
  int v8; // eax
  int v9; // edx
  int PinSourceForPinnedItem; // eax
  int v11; // eax
  unsigned __int16 **PidlOrAppID; // r14
  LPCITEMIDLIST *v13; // rbx
  LPCITEMIDLIST *v14; // r15
  ITEMIDLIST *v15; // rsi
  unsigned __int16 **v16; // rax
  int v17; // eax
  char *v18; // rbx
  char *v19; // rsi
  void *v20; // r14
  int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v32[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"TaskbarLayoutInPlaceActivity");
  v32[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity((__int64)v32, a2);
  pv = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v25, &v26);
  v5 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1928LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_10:
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v32);
    return v5;
  }
  if ( !v25 )
  {
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v32);
    return 2147947423LL;
  }
  v24 = 0LL;
  v7 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v8 = v7(a1, &v24);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1933LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    goto LABEL_10;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v24 + 24LL))(v24, 1LL, &pidl1) )
  {
    PinSourceForPinnedItem = GetPinSourceForPinnedItem(
                               (const struct _ITEMIDLIST_ABSOLUTE *)pidl1,
                               (enum TaskbarPinningSource *)&v22);
    if ( PinSourceForPinnedItem >= 0 )
    {
      if ( v22 )
      {
        v31 = 0LL;
        if ( v26 || v22 != 1 )
        {
          v11 = CPinList::Load((CPinList *)&v31, (struct CPinnedList *)(a1 - 2));
          if ( v11 >= 0 )
          {
            PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v31, (ITEMIDLIST *)pidl1, 0, 0LL);
            v13 = (LPCITEMIDLIST *)pv;
            v14 = (LPCITEMIDLIST *)((char *)pv + 8 * v28);
            while ( v13 != v14 )
            {
              v15 = (ITEMIDLIST *)*v13;
              if ( ILIsEqual(pidl1, *v13) )
              {
                goto LABEL_27;
              }
              v16 = CPinList::FindPidlOrAppID((HDSA *)&v31, v15, 0, 0LL);
              if ( PidlOrAppID )
              {
                if ( PidlOrAppID == v16 )
                {
                  goto LABEL_27;
                }
              }
              ++v13;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1949LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v11);
          }
          v17 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                  a1 + 1,
                  pidl1,
                  0LL,
                  12LL);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1979LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v17);
          }
        }
LABEL_27:
        CPinList::~CPinList((CPinList *)&v31);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1939LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem);
    }
    CoTaskMemFree((LPVOID)pidl1);
  }
  v18 = (char *)pv;
  v19 = (char *)pv + 8 * v28;
  while ( v18 != v19 )
  {
    v20 = *(void **)v18;
    if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *(_QWORD *)v18) == 1 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v20, 12LL);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1990LL,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    CoTaskMemFree(v20);
    v18 += 8;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v32,
    v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v28 = 0LL;
  v30 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v32);
  return 0LL;
}
