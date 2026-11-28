/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801D87E8
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D77DC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801D8030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801D95C0 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058F10 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801C2968 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801CE4D8 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF5E4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801D4D80 (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D726C (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801D8190 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801D8520 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801D906C (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801DB260 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(RTL_SRWLOCK *this)
{
  HSTRING v1; // rbx
  int CookieValue; // edi
  const struct ERROR_QUEUE_ENTRY **Ptr; // r13
  unsigned __int64 v5; // r15
  PVOID v6; // rax
  DWORD v7; // edx
  INTERNET_COOKIE2 *v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // r12d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  UINT32 StringLen; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  unsigned __int16 **v16; // r8
  CConnectedSearchTransport *v17; // rbx
  const wchar_t *StringRawBuffer; // rax
  __int64 v19; // r12
  const wchar_t *v20; // rbx
  const wchar_t *v21; // rax
  __int64 v22; // rcx
  unsigned int v24[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h]
  __int64 v26; // [rsp+50h] [rbp-19h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-11h] BYREF
  __int64 v28; // [rsp+60h] [rbp-9h]
  __int64 v29; // [rsp+68h] [rbp-1h]
  _QWORD v30[10]; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+D0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v32; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+E0h] [rbp+77h] BYREF

  v1 = (HSTRING)&this[5];
  CookieValue = 0;
  AcquireSRWLockExclusive(this + 5);
  Ptr = (const struct ERROR_QUEUE_ENTRY **)this[6].Ptr;
  v5 = (unsigned __int64)this[7].Ptr;
  v30[2] = this[8].Ptr;
  v6 = this[9].Ptr;
  string = v1;
  v30[3] = v6;
  v30[0] = Ptr;
  v30[1] = v5;
  this[6].Ptr = 0LL;
  this[8].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[9].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v5 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v8, v7, (const WCHAR *)L"MUID", &v27);
    if ( CookieValue < 0 )
    {
LABEL_25:
      CUploadQueueManager::_ReQueueAndRetry(this);
    }
    else
    {
      v9 = 0;
      while ( v9 < v5 )
      {
        v32 = 0LL;
        v10 = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        CookieValue = XMLSerializer::GetOuterXML(v27, 0LL, &v32);
        if ( CookieValue >= 0 )
        {
          v33 = 0LL;
          CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v32,
                          &v33);
          if ( CookieValue >= 0 )
          {
            string = 0LL;
            v11 = v33;
            v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            CookieValue = v12(v11, &string);
            if ( CookieValue >= 0 )
            {
              StringLen = WindowsGetStringLen(string);
              while ( v9 < v5 && StringLen < 0x186A0 )
              {
                CookieValue = CUploadQueueManager::_AddErrorEventToXml((CUploadQueueManager *)this, Ptr[v9], v32);
                if ( CookieValue < 0
                  || (v14 = v33,
                      v10 |= *((_DWORD *)Ptr[v9] + 27),
                      v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL),
                      WindowsDeleteString(string),
                      string = 0LL,
                      CookieValue = v15(v14, &string),
                      CookieValue < 0) )
                {
                  ++v9;
                  break;
                }
                StringLen = WindowsGetStringLen(string);
                ++v9;
              }
              if ( CookieValue >= 0 )
              {
                *(_QWORD *)v24 = 0LL;
                v25 = 0LL;
                v26 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
                v25 = -1LL;
                v26 = -1LL;
                CookieValue = QueryStringSerializer::SerializeErrorFlags((QueryStringSerializer *)v10, v24, v16);
                if ( CookieValue >= 0 )
                {
                  v17 = (CConnectedSearchTransport *)this[23].Ptr;
                  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  v19 = *(_QWORD *)v24;
                  CookieValue = CConnectedSearchTransport::_HttpRequest(
                                  v17,
                                  0,
                                  L"POST",
                                  *(__int64 *)v24,
                                  StringRawBuffer,
                                  1,
                                  0LL,
                                  0LL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    v20 = (const wchar_t *)&pszDefault;
                    if ( v19 )
                      v20 = (const wchar_t *)v19;
                    v21 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                    McTemplateU0zzq_EventWriteTransfer(v22, &ConnectedSearch_UploadPayload, v21, v20, CookieValue);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        if ( CookieValue < 0 )
          goto LABEL_25;
      }
      CUploadQueueManager::_CleanErrorQueue(v9, v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v30);
  return (unsigned int)CookieValue;
}
