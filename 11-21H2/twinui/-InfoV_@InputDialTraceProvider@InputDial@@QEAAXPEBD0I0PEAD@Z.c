/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x180065000
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000DC18 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // rax
  int v13; // eax
  int v14; // ebx
  REGHANDLE v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  void (*v18)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+6Ch] [rbp-94h]
  void *v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+7Ch] [rbp-84h]
  const char *v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+8Ch] [rbp-74h]
  int *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  const char *v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+ACh] [rbp-54h]
  wchar_t *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  WCHAR WideCharStr[512]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v9 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, ArgList);
  else
    Buffer[0] = 0;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    Context = &qword_1805551B8;
    qword_1805551B8 = (__int64)&InputDial::InputDialTraceProvider::`vftable';
    qword_1805551D0 = (__int64)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer((LPINIT_ONCE *)&EventDescriptor, v17, v18);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v20 = a4;
    v11 = -1LL;
    while ( Buffer[++v11] != 0 )
      ;
    v40 = 0;
    v39 = 2 * v11 + 2;
    v38 = Buffer;
    if ( a3 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a3[v16] );
      v13 = v16 + 1;
    }
    else
    {
      a3 = &byte_180494977;
      v13 = 1;
    }
    v36 = v13;
    v33 = &v20;
    v35 = a3;
    v37 = 0;
    v34 = 4LL;
    if ( a2 )
    {
      do
        ++v9;
      while ( a2[v9] );
      v14 = v9 + 1;
    }
    else
    {
      a2 = &byte_180494977;
      v14 = 1;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    v24 = *(unsigned __int16 **)(v10 + 8);
    v30 = a2;
    v31 = v14;
    v32 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v25 = *v24;
    v27 = &unk_1804B07A1;
    v26 = 2;
    v15 = *(_QWORD *)(v10 + 32);
    v28 = 45;
    v29 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v24);
  }
}
