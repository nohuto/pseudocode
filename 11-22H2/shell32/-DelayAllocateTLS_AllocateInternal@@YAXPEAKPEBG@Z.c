/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDD50
 * Callers:
 *     GetThreadIconCache @ 0x18000F770 (GetThreadIconCache.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003657C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180047F6C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800854B0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008B160 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18008B3C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18007DC7C (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  DWORD v4; // ecx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  _RTL_RUN_ONCE *v11; // [rsp+40h] [rbp-39h] BYREF
  int v12; // [rsp+48h] [rbp-31h]
  LPVOID Context; // [rsp+50h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+7Ch] [rbp+3h]
  void *v19; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+88h] [rbp+Fh]
  int v21; // [rsp+8Ch] [rbp+13h]
  const unsigned __int16 *v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]
  __int64 *v25; // [rsp+A0h] [rbp+27h]
  __int64 v26; // [rsp+A8h] [rbp+2Fh]

  v4 = TlsAlloc();
  if ( v4 != -1 )
  {
    v5 = -1LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v4, -1) == -1 )
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`DelayAllocateTLSLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
        && fPending )
      {
        v11 = &`DelayAllocateTLSLogging::Instance'::`2'::wrapper;
        Context = &qword_180826D10;
        qword_180826D10 = (__int64)&FileExplorerLogging::`vftable';
        qword_180826D28 = (__int64)&`DelayAllocateTLSLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_16ed5f466cc0787f20e3c084b27e3df3_::_lambda_invoker_cdecl_);
        v12 = 0;
        wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v11);
      }
      v6 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v6 > 5u
        && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
      {
        v10 = 50331648LL;
        v25 = &v10;
        v26 = 8LL;
        if ( a2 )
        {
          do
            ++v5;
          while ( a2[v5] );
          v7 = 2 * v5 + 2;
        }
        else
        {
          a2 = &pszStart;
          v7 = 2;
        }
        v23 = v7;
        *(_DWORD *)&EventDescriptor.Level = 5;
        v8 = *(unsigned __int16 **)(v6 + 8);
        v9 = *(_QWORD *)(v6 + 32);
        UserData = v8;
        EventDescriptor.Keyword = 0x400000000000LL;
        v22 = a2;
        v24 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v17 = *v8;
        v19 = &unk_18075142E;
        v18 = 2;
        v20 = 35;
        v21 = 1;
        EtwEventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      TlsFree(v4);
    }
  }
}
