/*
 * XREFs of WPP_SF__guid_d
 * Callers:
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF__guid_d(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
           a2,
           a4,
           16LL,
           va,
           4LL,
           0LL);
}
