/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801BC0B4
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801BB0AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801BB900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801BCEA0 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801A6BB8 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801B2698 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801B36E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801B8D60 (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BAB4C (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801BBA60 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801BBDF0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801BC944 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801BEB28 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(RTL_SRWLOCK *this)
{
  HSTRING v1; // rbx
  int CookieValue; // edi
  unsigned __int64 Ptr; // r12
  DWORD v5; // edx
  INTERNET_COOKIE2 *v6; // rcx
  unsigned int v7; // r14d
  unsigned int v8; // r13d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  UINT32 StringLen; // r15d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  unsigned __int16 **v14; // r8
  CConnectedSearchTransport *v15; // rbx
  const wchar_t *StringRawBuffer; // rax
  __int64 v17; // r15
  const wchar_t *v18; // rbx
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  unsigned int v22[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  void *v25; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h]
  __int64 v27; // [rsp+68h] [rbp-11h]
  _QWORD v28[12]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v30; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+F0h] [rbp+77h] BYREF
  const struct ERROR_QUEUE_ENTRY **v32; // [rsp+F8h] [rbp+7Fh]

  v1 = (HSTRING)&this[5];
  CookieValue = 0;
  AcquireSRWLockExclusive(this + 5);
  Ptr = (unsigned __int64)this[7].Ptr;
  v32 = (const struct ERROR_QUEUE_ENTRY **)this[6].Ptr;
  v28[0] = v32;
  v28[2] = this[8].Ptr;
  v28[3] = this[9].Ptr;
  string = v1;
  v28[1] = Ptr;
  this[6].Ptr = 0LL;
  this[8].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[9].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( Ptr )
  {
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v6, v5, (const WCHAR *)L"MUID", &v25);
    if ( CookieValue < 0 )
    {
LABEL_25:
      CUploadQueueManager::_ReQueueAndRetry(this);
    }
    else
    {
      v7 = 0;
      while ( v7 < Ptr )
      {
        v30 = 0LL;
        v8 = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        CookieValue = XMLSerializer::GetOuterXML(v25, 0LL, &v30);
        if ( CookieValue >= 0 )
        {
          v31 = 0LL;
          CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v30,
                          &v31);
          if ( CookieValue >= 0 )
          {
            v9 = v31;
            string = 0LL;
            v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            CookieValue = v10(v9, &string);
            if ( CookieValue >= 0 )
            {
              StringLen = WindowsGetStringLen(string);
              do
              {
                if ( v7 >= Ptr || StringLen >= 0x186A0 )
                  break;
                CookieValue = CUploadQueueManager::_AddErrorEventToXml((CUploadQueueManager *)this, v32[v7], v30);
                if ( CookieValue >= 0 )
                {
                  v12 = v31;
                  v8 |= *((_DWORD *)v32[v7] + 27);
                  v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL);
                  WindowsDeleteString(string);
                  string = 0LL;
                  CookieValue = v13(v12, &string);
                  if ( CookieValue >= 0 )
                    StringLen = WindowsGetStringLen(string);
                }
                ++v7;
              }
              while ( CookieValue >= 0 );
              if ( CookieValue >= 0 )
              {
                *(_QWORD *)v22 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
                v23 = -1LL;
                v24 = -1LL;
                CookieValue = QueryStringSerializer::SerializeErrorFlags((QueryStringSerializer *)v8, v22, v14);
                if ( CookieValue >= 0 )
                {
                  v15 = (CConnectedSearchTransport *)this[23].Ptr;
                  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  v17 = *(_QWORD *)v22;
                  CookieValue = CConnectedSearchTransport::_HttpRequest(
                                  v15,
                                  0,
                                  L"POST",
                                  *(__int64 *)v22,
                                  StringRawBuffer,
                                  1,
                                  0LL,
                                  0LL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    v18 = (const wchar_t *)&pszDefault;
                    if ( v17 )
                      v18 = (const wchar_t *)v17;
                    v19 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                    McTemplateU0zzq_EventWriteTransfer(v20, &ConnectedSearch_UploadPayload, v19, v18, CookieValue);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        if ( CookieValue < 0 )
          goto LABEL_25;
      }
      CUploadQueueManager::_CleanErrorQueue(v7, v28);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v28);
  return (unsigned int)CookieValue;
}
