/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18001036C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C7560 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1800CB200 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800CB22C (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CB2D4 (GetPidlsFromTaskbarLayout.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1800CB83C (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x1803367A8 (--1-$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_tagprope.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059776C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD *, __int64 *); // rbx
  int v8; // eax
  int PinSourceForPinnedItem; // eax
  int v10; // eax
  LPCITEMIDLIST *PidlOrAppID; // r14
  LPCITEMIDLIST *v12; // rbx
  LPCITEMIDLIST *v13; // r15
  const ITEMIDLIST *v14; // rsi
  LPCITEMIDLIST *v15; // rax
  int v16; // eax
  char *v17; // rbx
  char *v18; // rsi
  void *v19; // r14
  int v20; // eax
  int v21; // [rsp+20h] [rbp-E0h]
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
  _QWORD v32[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(v32, a2);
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
      (void *)0x788,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout,
      v21);
LABEL_10:
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
    return v5;
  }
  if ( !v25 )
  {
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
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
      (void *)0x78D,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      v21);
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
          v10 = CPinList::Load((CPinList *)&v31, (struct CPinnedList *)(a1 - 2));
          if ( v10 >= 0 )
          {
            PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v31, pidl1, 0, 0LL);
            v12 = (LPCITEMIDLIST *)pv;
            v13 = (LPCITEMIDLIST *)((char *)pv + 8 * v28);
            while ( v12 != v13 )
            {
              v14 = *v12;
              if ( ILIsEqual(pidl1, *v12) )
                goto LABEL_27;
              v15 = CPinList::FindPidlOrAppID((HDSA *)&v31, v14, 0, 0LL);
              if ( PidlOrAppID )
              {
                if ( PidlOrAppID == v15 )
                  goto LABEL_27;
              }
              ++v12;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x79D,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v10,
              v21);
          }
          v16 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                  a1 + 1,
                  pidl1,
                  0LL,
                  12LL);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7BB,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v16,
              v21);
        }
LABEL_27:
        CPinList::~CPinList((CPinList *)&v31);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x793,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem,
        v21);
    }
    CoTaskMemFree((LPVOID)pidl1);
  }
  v17 = (char *)pv;
  v18 = (char *)pv + 8 * v28;
  while ( v17 != v18 )
  {
    v19 = *(void **)v17;
    if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *(_QWORD *)v17) == 1 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v19, 12LL);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7C6,
          (unsigned int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v20,
          v21);
    }
    CoTaskMemFree(v19);
    v17 += 8;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v28 = 0LL;
  v30 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
  return 0LL;
}
