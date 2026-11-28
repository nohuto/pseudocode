/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CE8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000410C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B2CBC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800B4668 (--1CPinList@@QEAA@XZ.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1800CE9E4 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800CEAAC (-zInternalStart@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x1800CEB14 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800CEBCC (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 *     GetPinSourceForPinnedItem @ 0x1800D13EC (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801161B4 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802A52D0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rbx
  int PidlsFromTaskbarLayout; // eax
  unsigned int v8; // ebx
  const GUID *v10; // rax
  __int64 (__fastcall *v11)(_QWORD *, __int64 *); // rbx
  int v12; // eax
  int PinSourceForPinnedItem; // eax
  int v14; // eax
  const struct _ITEMIDLIST_RELATIVE **PidlOrAppID; // r14
  LPCITEMIDLIST *v16; // rbx
  LPCITEMIDLIST *v17; // r15
  LPCITEMIDLIST v18; // rsi
  const struct _ITEMIDLIST_RELATIVE **v19; // rax
  int v20; // eax
  char *v21; // rbx
  char *v22; // rsi
  void *v23; // r14
  int v24; // eax
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-BCh] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  void **v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[24]; // [rsp+98h] [rbp-68h] BYREF
  int v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v36);
  v36 = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v36);
  v5 = wil::details::static_lazy<TaskbarLogging>::get(
         v4,
         _lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u && tlgKeywordOn(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
  {
    v26 = a2;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&v31 = 0LL;
    v10 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v36);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_18069CF5A,
      (const GUID *)(v39 + 8),
      v10,
      (__int64)&v31,
      (__int64)&CurrentThreadId,
      (__int64)&v26);
  }
  if ( !v38 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  pv = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v29, &v30);
  v8 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x786,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
  }
  else if ( v29 )
  {
    v28 = 0LL;
    v11 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v12 = v11(a1, &v28);
    v8 = v12;
    if ( v12 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v28 + 24LL))(
                 v28,
                 1LL,
                 &pidl1) )
      {
        PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl1, &CurrentThreadId);
        if ( PinSourceForPinnedItem >= 0 )
        {
          if ( CurrentThreadId )
          {
            v31 = 0LL;
            if ( v30 || CurrentThreadId != 1 )
            {
              v14 = CPinList::Load((CPinList *)&v31, (struct CPinnedList *)(a1 - 2));
              if ( v14 >= 0 )
              {
                PidlOrAppID = CPinList::FindPidlOrAppID(
                                (HDSA *)&v31,
                                (const struct _ITEMIDLIST_ABSOLUTE *)pidl1,
                                0,
                                0LL);
                v16 = (LPCITEMIDLIST *)pv;
                v17 = (LPCITEMIDLIST *)((char *)pv + 8 * v33);
                while ( v16 != v17 )
                {
                  v18 = *v16;
                  if ( ILIsEqual(pidl1, *v16) )
                    goto LABEL_31;
                  v19 = CPinList::FindPidlOrAppID((HDSA *)&v31, (const struct _ITEMIDLIST_ABSOLUTE *)v18, 0, 0LL);
                  if ( PidlOrAppID )
                  {
                    if ( PidlOrAppID == v19 )
                      goto LABEL_31;
                  }
                  ++v16;
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x79B,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v14);
              }
              v20 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                      a1 + 1,
                      pidl1,
                      0LL,
                      12LL);
              if ( v20 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x7B9,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v20);
            }
LABEL_31:
            CPinList::~CPinList((HDSA *)&v31);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x791,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
        CoTaskMemFree((LPVOID)pidl1);
      }
      v21 = (char *)pv;
      v22 = (char *)pv + 8 * v33;
      while ( v21 != v22 )
      {
        v23 = *(void **)v21;
        if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *(_QWORD *)v21) == 1 )
        {
          v24 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v23, 12LL);
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7C4,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v24);
        }
        CoTaskMemFree(v23);
        v21 += 8;
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v36, 0LL);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78B,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  }
  else
  {
    v8 = -2147019873;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v33 = 0LL;
  v35 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)&v36);
  return v8;
}
