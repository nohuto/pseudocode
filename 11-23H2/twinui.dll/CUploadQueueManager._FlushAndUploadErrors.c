/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 * Callers:
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run
 * Callees:
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zzq_EventWriteTransfer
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
  __int64 v9; // r8
  unsigned int v10; // r14d
  unsigned int v11; // r12d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  UINT32 StringLen; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  unsigned __int16 **v17; // r8
  CConnectedSearchTransport *v18; // rbx
  const wchar_t *StringRawBuffer; // rax
  char *v20; // r12
  const wchar_t *v21; // rbx
  const wchar_t *v22; // rax
  __int64 v23; // rcx
  unsigned int v25[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v26; // [rsp+48h] [rbp-21h]
  __int64 v27; // [rsp+50h] [rbp-19h]
  const WCHAR *v28; // [rsp+58h] [rbp-11h] BYREF
  __int64 v29; // [rsp+60h] [rbp-9h]
  __int64 v30; // [rsp+68h] [rbp-1h]
  _QWORD v31[10]; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+D0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v33; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+E0h] [rbp+77h] BYREF

  v1 = (HSTRING)&this[5];
  CookieValue = 0;
  AcquireSRWLockExclusive(this + 5);
  Ptr = (const struct ERROR_QUEUE_ENTRY **)this[6].Ptr;
  v5 = (unsigned __int64)this[7].Ptr;
  v31[2] = this[8].Ptr;
  v6 = this[9].Ptr;
  string = v1;
  v31[3] = v6;
  v31[0] = Ptr;
  v31[1] = v5;
  this[6].Ptr = 0LL;
  this[8].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[9].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v5 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v8, v7, L"MUID", (char **)&v28);
    if ( CookieValue < 0 )
    {
LABEL_25:
      CUploadQueueManager::_ReQueueAndRetry((char *)this, v31, v9);
    }
    else
    {
      v10 = 0;
      while ( v10 < v5 )
      {
        v33 = 0LL;
        v11 = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        CookieValue = XMLSerializer::GetOuterXML(v28, 0, (__int64 *)&v33);
        if ( CookieValue >= 0 )
        {
          v34 = 0LL;
          CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v33,
                          &v34);
          if ( CookieValue >= 0 )
          {
            string = 0LL;
            v12 = v34;
            v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            CookieValue = v13(v12, &string);
            if ( CookieValue >= 0 )
            {
              StringLen = WindowsGetStringLen(string);
              while ( v10 < v5 && StringLen < 0x186A0 )
              {
                CookieValue = CUploadQueueManager::_AddErrorEventToXml((CUploadQueueManager *)this, Ptr[v10], v33);
                if ( CookieValue < 0
                  || (v15 = v34,
                      v11 |= *((_DWORD *)Ptr[v10] + 27),
                      v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL),
                      WindowsDeleteString(string),
                      string = 0LL,
                      CookieValue = v16(v15, &string),
                      CookieValue < 0) )
                {
                  ++v10;
                  break;
                }
                StringLen = WindowsGetStringLen(string);
                ++v10;
              }
              if ( CookieValue >= 0 )
              {
                *(_QWORD *)v25 = 0LL;
                v26 = 0LL;
                v27 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
                v26 = -1LL;
                v27 = -1LL;
                CookieValue = QueryStringSerializer::SerializeErrorFlags((QueryStringSerializer *)v11, v25, v17);
                if ( CookieValue >= 0 )
                {
                  v18 = (CConnectedSearchTransport *)this[23].Ptr;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v20 = *(char **)v25;
                  CookieValue = CConnectedSearchTransport::_HttpRequest(
                                  v18,
                                  0,
                                  L"POST",
                                  *(char **)v25,
                                  StringRawBuffer,
                                  1,
                                  0LL,
                                  0LL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    v21 = &pszDefault;
                    if ( v20 )
                    {
                      v21 = (const wchar_t *)v20;
                    }
                    v22 = WindowsGetStringRawBuffer(string, 0LL);
                    McTemplateU0zzq_EventWriteTransfer(v23, &ConnectedSearch_UploadPayload, v22, v21, CookieValue);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        if ( CookieValue < 0 )
        {
          goto LABEL_25;
        }
      }
      CUploadQueueManager::_CleanErrorQueue(v10, v31);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v31);
  return (unsigned int)CookieValue;
}
