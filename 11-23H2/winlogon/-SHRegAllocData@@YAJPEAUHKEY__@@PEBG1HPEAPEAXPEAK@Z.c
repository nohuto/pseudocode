/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x140050728
 * Callers:
 *     ?GetUserLogonTracingCorrelationId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGPEAUHKEY__@@@Z @ 0x140050464 (-GetUserLogonTracingCorrelationId@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        void **a5)
{
  int v5; // esi
  LSTATUS v6; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  hkey = a1;
  if ( aSoftwareMicros_39[0] )
  {
    v5 = 1;
    v6 = RegOpenKeyExW(a1, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserLogonTracing", 0, 1u, &hkey);
    if ( v6 )
    {
LABEL_17:
      *a5 = 0LL;
      if ( v6 > 0 )
        return (unsigned __int16)v6 | 0x80070000;
      return (unsigned int)v6;
    }
    a1 = hkey;
  }
  else
  {
    v5 = 0;
  }
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, L"UserLogonCorrelationId", 2u, 0LL, Src, &pcbData);
  v6 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v6 )
      {
        if ( RegGetValueW(hkey, 0LL, L"UserLogonCorrelationId", 2u, 0LL, pvData, &pcbData) )
        {
          v6 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v6 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v6 = 14;
    }
  }
  if ( v5 )
    RegCloseKey(hkey);
  if ( v6 )
    goto LABEL_17;
  return (unsigned int)v6;
}
