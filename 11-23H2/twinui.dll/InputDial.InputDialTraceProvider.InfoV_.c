/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _alloca_probe
 *     atexit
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  void *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  const char *v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  const char *v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  wchar_t *v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  WCHAR WideCharStr[512]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v9 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
  {
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, WideCharStr, ArgList);
  }
  else
  {
    Buffer[0] = 0;
  }
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    Context = &qword_180553028;
    qword_180553028 = (__int64)&InputDial::InputDialTraceProvider::`vftable';
    qword_180553040 = (__int64)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&EventDescriptor, v17, v18);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v20 = a4;
    v11 = -1LL;
    while ( Buffer[++v11] != 0 )
    {
      ;
    }
    v38 = 0;
    v37 = 2 * v11 + 2;
    v36 = Buffer;
    if ( a3 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a3[v16] );
      v13 = v16 + 1;
    }
    else
    {
      a3 = &byte_180494117;
      v13 = 1;
    }
    v34 = v13;
    v31 = &v20;
    v33 = a3;
    v35 = 0;
    v32 = 4LL;
    if ( a2 )
    {
      do
      {
        ++v9;
      }
      while ( a2[v9] );
      v14 = v9 + 1;
    }
    else
    {
      a2 = &byte_180494117;
      v14 = 1;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v28 = a2;
    v29 = v14;
    v30 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v25 = &unk_1804B609E;
    UserData.Reserved = 2;
    v15 = *(_QWORD *)(v10 + 32);
    v26 = 45;
    v27 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
}
