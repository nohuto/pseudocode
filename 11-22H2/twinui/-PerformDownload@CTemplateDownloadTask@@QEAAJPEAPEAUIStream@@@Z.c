/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801CA6E0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801C7C48 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x1801A4418 (McTemplateU0zz_EventWriteTransfer.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B86F0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801C2968 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF5E4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(
        CTemplateDownloadTask *this,
        struct IStream **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  unsigned __int64 v9; // rsi
  int v10; // eax
  const wchar_t *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 *v16[4]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v6 = (__int64 *)*((_QWORD *)this + 2);
    memset(v16, 0, 24);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v16,
           *v6,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    if ( v8 >= 0 )
    {
      v9 = 1LL;
      while ( v9 < *((_QWORD *)this + 3) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v16,
                L",%s",
                *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v9++));
        v8 = v10;
        if ( v10 < 0 )
          goto LABEL_14;
      }
      v11 = v16[0];
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz_EventWriteTransfer(
          v7,
          &ConnectedSearch_TemplateDownloadStart,
          v16[0],
          *((const wchar_t **)this + 10));
      v12 = CConnectedSearchTransport::_HttpRequest(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 30),
              L"GET",
              v11,
              0LL,
              0,
              *((_QWORD *)this + 10),
              a2);
      v8 = v12;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v13,
          &ConnectedSearch_TemplateDownloadFinish,
          v11,
          *((const wchar_t **)this + 10),
          v12);
      if ( v8 >= 0 )
      {
        v14 = *((_QWORD *)this + 14);
        if ( v14 )
          (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *))(*(_QWORD *)v14 + 384LL))(
            v14,
            *((_QWORD *)this + 10),
            v11);
      }
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v8;
}
