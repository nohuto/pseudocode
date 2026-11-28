/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180005860 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     GetThreadIconCache @ 0x180090340 (GetThreadIconCache.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800908A0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     CRecycleBinManager_CreateInstance @ 0x18009A820 (CRecycleBinManager_CreateInstance.c)
 *     TBCGetObjectParam @ 0x1800A8FC8 (TBCGetObjectParam.c)
 *     _TBCGetBindCtx @ 0x1800A9F34 (_TBCGetBindCtx.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BFE54 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x1800C0098 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180115F50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QE.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2, __int64 a3)
{
  const WCHAR *v3; // rdi
  DWORD v5; // ecx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int16 *v9; // rax
  REGHANDLE v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+40h] [rbp-39h] BYREF
  int v13; // [rsp+48h] [rbp-31h]
  LPVOID Context; // [rsp+50h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-9h] BYREF
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  void *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  const WCHAR *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  __int64 *v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]

  v3 = a2;
  LOBYTE(a2) = 1;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl,
    a2,
    a3);
  v5 = TlsAlloc();
  if ( v5 != -1 )
  {
    v6 = -1LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v5, -1) == -1 )
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`DelayAllocateTLSLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
        && fPending )
      {
        v12 = &`DelayAllocateTLSLogging::Instance'::`2'::wrapper;
        Context = &qword_180757BD8;
        qword_180757BD8 = (__int64)&FileExplorerLogging::`vftable';
        qword_180757BF0 = (__int64)&`DelayAllocateTLSLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_16ed5f466cc0787f20e3c084b27e3df3_::_lambda_invoker_cdecl_);
        v13 = 0;
        wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v12);
      }
      v7 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v7 > 5u
        && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
      {
        v11 = 50331648LL;
        v26 = &v11;
        v27 = 8LL;
        if ( v3 )
        {
          do
            ++v6;
          while ( v3[v6] );
          v8 = 2 * v6 + 2;
        }
        else
        {
          v3 = &pszStart;
          v8 = 2;
        }
        v24 = v8;
        *(_DWORD *)&EventDescriptor.Level = 5;
        v9 = *(unsigned __int16 **)(v7 + 8);
        v10 = *(_QWORD *)(v7 + 32);
        UserData = v9;
        EventDescriptor.Keyword = 0x400000000000LL;
        v23 = v3;
        v25 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v18 = *v9;
        v20 = &unk_1806927EE;
        v19 = 2;
        v21 = 35;
        v22 = 1;
        EtwEventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      TlsFree(v5);
    }
  }
}
