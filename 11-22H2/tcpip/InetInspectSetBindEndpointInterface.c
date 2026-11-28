/*
 * XREFs of InetInspectSetBindEndpointInterface @ 0x1C013D5D4
 * Callers:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C016681C (WfpAlepSetBindIfListOnEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 */

__int64 __fastcall InetInspectSetBindEndpointInterface(int a1, __int64 a2, __int16 a3, unsigned int a4)
{
  __int64 v4; // r14
  int v7; // edi
  int v8; // edi
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _QWORD *); // r8
  __int64 (__fastcall **v11)(); // rdi
  int v12; // eax
  PDEVICE_OBJECT v13; // r10
  unsigned __int16 v14; // dx
  int v15; // r9d
  __int64 (__fastcall *v16)(); // rax
  PDEVICE_OBJECT v17; // r10
  __int64 v18; // rdx
  unsigned __int32 v19; // eax
  _QWORD v21[10]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int32 v22; // [rsp+C0h] [rbp+40h] BYREF
  int v23; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a4;
  v4 = *(_QWORD *)(a2 + 8);
  memset(v21, 0, sizeof(v21));
  v23 = 0;
  v22 = 0;
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      if ( v8 != 1 )
        return (unsigned int)-1073741811;
      v10 = (__int64 (__fastcall *)(__int64, _QWORD *))RawTlProviderIoControlEndpoint;
      v11 = off_1C01DBBC8;
    }
    else
    {
      v10 = (__int64 (__fastcall *)(__int64, _QWORD *))UdpTlProviderIoControlEndpoint;
      v11 = off_1C01DBB48;
    }
  }
  else
  {
    v10 = (__int64 (__fastcall *)(__int64, _QWORD *))TcpTlEndpointIoControlEndpoint;
    v11 = off_1C01DBB30;
  }
  v21[5] = 4LL;
  v21[4] = &v23;
  LODWORD(v21[2]) = 1;
  LODWORD(v21[3]) = 28;
  HIDWORD(v21[2]) = a3 != 2 ? 0x29 : 0;
  v21[0] = RawNlClientAddInterface;
  v12 = v10(v4, v21);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v16 = *v11;
    v23 = 1;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v16)(v4, v21);
    if ( v9 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v21[5] = 4LL;
      v21[4] = &v24;
      LODWORD(v21[2]) = 1;
      LODWORD(v21[3]) = 29;
      HIDWORD(v21[2]) = a3 != 2 ? 0x29 : 0;
      v21[0] = RawNlClientAddInterface;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v11)(v4, v21);
      if ( v9 >= 0 )
      {
        memset(v21, 0, sizeof(v21));
        v19 = v24;
        if ( a3 == 2 )
          v19 = _byteswap_ulong(v24);
        v22 = v19;
        v21[5] = 4LL;
        LODWORD(v21[2]) = 1;
        LODWORD(v21[3]) = 31;
        v21[4] = &v22;
        HIDWORD(v21[2]) = a3 != 2 ? 0x29 : 0;
        v21[0] = RawNlClientAddInterface;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v11)(v4, v21);
        if ( v9 >= 0 )
          return (unsigned int)v9;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v18 = 17LL;
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v18 = 16LL;
      }
      WPP_SF_dd(*((_QWORD *)v17 + 3), v18, &WPP_8415269a2be33b096b325a62a59db075_Traceguids, v24, v9);
      return (unsigned int)v9;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = 15;
      v15 = v9;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = 14;
      v15 = v12;
LABEL_13:
      WPP_SF_D(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_8415269a2be33b096b325a62a59db075_Traceguids, v15);
    }
  }
  return (unsigned int)v9;
}
