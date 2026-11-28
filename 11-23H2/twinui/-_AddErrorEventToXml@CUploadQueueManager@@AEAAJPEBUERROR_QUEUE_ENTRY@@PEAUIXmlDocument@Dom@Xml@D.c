/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801D7C20
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801D8278 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801D13CC (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801D28CC (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1801D68BC (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x1801D9228 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801DA9A8 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  CJsonSerializer *v6; // rbx
  LoggerHelpers *v7; // rsi
  __int64 v8; // r8
  const unsigned __int16 *v9; // r9
  int v10; // eax
  __int64 v11; // r8
  const unsigned __int16 *v12; // r9
  int v13; // ebx
  unsigned __int16 **v14; // r8
  unsigned __int16 *v15; // rsi
  int v16; // edx
  int v17; // ecx
  int v19; // [rsp+20h] [rbp-60h]
  int v20; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v21; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v23; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v24; // [rsp+30h] [rbp-50h]
  unsigned __int16 **v25; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  unsigned __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+78h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v33; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v6 = (CJsonSerializer *)*((_QWORD *)this + 22);
  v33 = SystemTimeAsFileTime;
  v7 = (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  if ( *((_DWORD *)a2 + 27) == 4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v8 = (__int64)v7 - *((_QWORD *)a2 + 6);
    v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v23 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v21 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v19 = *((_DWORD *)a2 + 26);
    v27 = -1LL;
    v28 = -1LL;
    v10 = CJsonSerializer::SerializeTemplateError(v6, (__int64)v7, v8, v9, v19, v21, v23, &v26);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v11 = (__int64)v7 - *((_QWORD *)a2 + 6);
    v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v25 = (unsigned __int16 **)*((_QWORD *)a2 + 14);
    v24 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v22 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v20 = *((_DWORD *)a2 + 26);
    v27 = -1LL;
    v28 = -1LL;
    v10 = CJsonSerializer::SerializeError(
            v6,
            (__int64)v7,
            v11,
            v12,
            v20,
            v22,
            v24,
            (struct Windows::Data::Json::IJsonArray *)v25,
            &v26);
  }
  v13 = v10;
  if ( v10 >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v13 = LoggerHelpers::ULONGLONGToPWSTR(v7, &v29, v14);
    if ( v13 >= 0 )
    {
      v15 = v26;
      v13 = XMLSerializer::AddEvent(a3, *(_QWORD *)a2, v29, v26, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(v17, v16, *(_QWORD *)a2, v29, (__int64)v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return (unsigned int)v13;
}
