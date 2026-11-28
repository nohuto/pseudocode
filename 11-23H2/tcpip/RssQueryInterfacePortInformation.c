/*
 * XREFs of RssQueryInterfacePortInformation @ 0x1C02544D4
 * Callers:
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RssQueryInterfacePortInformation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  int v7; // ebx
  void *Pool2; // rax
  void *v9; // rbx
  int v10; // esi
  unsigned int Size; // [rsp+40h] [rbp-C0h] BYREF
  int Size_4; // [rsp+44h] [rbp-BCh] BYREF
  GUID v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[208]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  Size_4 = 208;
  memset(v14, 0, sizeof(v14));
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _BYTE *, int *))(RssControl + 8))(
             a1,
             0LL,
             7LL,
             4194369793LL,
             v14,
             &Size_4);
  if ( (int)result >= 0 )
  {
    Size = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, unsigned int *))(RssControl + 8))(
           a1,
           0LL,
           7LL,
           66061LL,
           0LL,
           &Size);
    if ( v7 == -1073741789 )
    {
      Pool2 = (void *)ExAllocatePool2(64LL, Size, 1735619410LL);
      v9 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, Size);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, unsigned int *))(RssControl + 8))(
                a1,
                0LL,
                7LL,
                66061LL,
                v9,
                &Size);
        if ( v10 >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        else
        {
          ExFreePoolWithTag(v9, 0x67737352u);
          if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
          {
            *(_DWORD *)&v13.Data4[4] = 0;
            *(_QWORD *)&v13.Data1 = &RssStartedModules;
            *(_DWORD *)v13.Data4 = a2;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v13, a2, 2, v10);
          }
          return (unsigned int)v10;
        }
      }
      else
      {
        if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
        {
          *(_DWORD *)&v13.Data4[4] = 0;
          *(_QWORD *)&v13.Data1 = &RssStartedModules;
          *(_DWORD *)v13.Data4 = a2;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v13, a2, 2, 23);
        }
        return 3221225495LL;
      }
    }
    else
    {
      if ( v7 >= 0 )
        v7 = -1073741637;
      if ( dword_1C021B774 == 1 && (byte_1C0222707 & 8) != 0 )
      {
        *(_DWORD *)&v13.Data4[4] = 0;
        *(_QWORD *)&v13.Data1 = &RssStartedModules;
        *(_DWORD *)v13.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v13, a2, 2, v7);
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
