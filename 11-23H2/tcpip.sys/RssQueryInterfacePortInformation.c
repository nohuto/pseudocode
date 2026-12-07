/*
 * XREFs of RssQueryInterfacePortInformation
 * Callers:
 *     RssControlAddInterface
 *     RssRefreshPortPresence
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall RssQueryInterfacePortInformation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  int v7; // ebx
  PVOID Pool2; // rax
  void *v9; // rbx
  int v10; // esi
  unsigned int NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  int NumberOfBytes_4; // [rsp+44h] [rbp-BCh] BYREF
  GUID v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[208]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  NumberOfBytes_4 = 208;
  memset(v14, 0, sizeof(v14));
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _BYTE *, int *))(RssControl + 8))(
             a1,
             0LL,
             7LL,
             4194369793LL,
             v14,
             &NumberOfBytes_4);
  if ( (int)result >= 0 )
  {
    NumberOfBytes = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, unsigned int *))(RssControl + 8))(
           a1,
           0LL,
           7LL,
           66061LL,
           0LL,
           &NumberOfBytes);
    if ( v7 == -1073741789 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'gssR');
      v9 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, NumberOfBytes);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, unsigned int *))(RssControl + 8))(
                a1,
                0LL,
                7LL,
                66061LL,
                v9,
                &NumberOfBytes);
        if ( v10 >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        else
        {
          ExFreePoolWithTag(v9, 'gssR');
          if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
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
        if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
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
      {
        v7 = -1073741637;
      }
      if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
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
