/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801D8E98
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801D8B28 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058F10 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D32C0 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801D6E2C (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801D8568 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x1801D9798 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801DAF18 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        RTL_SRWLOCK *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // r14d
  __int64 Ptr; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  CJsonSerializer *v13; // rcx
  unsigned __int16 **v14; // r8
  unsigned __int16 *v15; // rsi
  int v16; // edx
  int v17; // ecx
  unsigned __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25[4]; // [rsp+60h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+40h] BYREF
  _FILETIME v27; // [rsp+D0h] [rbp+50h]

  v3 = this + 10;
  v7 = 0;
  AcquireSRWLockExclusive(this + 10);
  Ptr = (__int64)this[11].Ptr;
  v9 = (unsigned __int64)this[12].Ptr;
  v25[2] = (__int64)this[13].Ptr;
  v25[3] = (__int64)this[14].Ptr;
  this[11].Ptr = 0LL;
  this[13].Ptr = 0LL;
  this[12].Ptr = 0LL;
  this[14].Ptr = 0LL;
  SystemTimeAsFileTime = (_FILETIME)v3;
  v25[0] = Ptr;
  v25[1] = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  v11 = 0LL;
  *a3 = v9;
  while ( (unsigned int)v11 < v9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v27 = SystemTimeAsFileTime;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v12 = *(_QWORD *)(Ptr + 8 * v11);
    v23 = -1LL;
    v24 = -1LL;
    v7 = CJsonSerializer::StringifyJsonArray(
           v13,
           *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))(v12 + 24),
           &v22);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v7 = LoggerHelpers::ULONGLONGToPWSTR(
             (LoggerHelpers *)(*(unsigned __int64 *)&v27 / 0x2710 - 11644473600000LL),
             &v19,
             v14);
      if ( v7 >= 0 )
      {
        v15 = v22;
        v7 = XMLSerializer::AddEvent(a2, **(_QWORD **)(Ptr + 8 * v11), v19, v22, 1);
        if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzz_EventWriteTransfer(v17, v16, **(_QWORD **)(Ptr + 8 * v11), v19, (__int64)v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v11 = (unsigned int)(v11 + 1);
    if ( v7 < 0 )
      goto LABEL_12;
  }
  CUploadQueueManager::_CleanLayoutQueue(v10, v25);
LABEL_12:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v25);
  return (unsigned int)v7;
}
