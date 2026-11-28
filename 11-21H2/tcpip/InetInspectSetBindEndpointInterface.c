/*
 * XREFs of InetInspectSetBindEndpointInterface @ 0x1C0129AE4
 * Callers:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C0157CFC (WfpAlepSetBindIfListOnEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall InetInspectSetBindEndpointInterface(int a1, __int64 a2, __int16 a3, unsigned int a4)
{
  __int64 v4; // r14
  int v7; // edi
  int v8; // edi
  int v9; // ebx
  __int64 (__fastcall **v10)(); // rdi
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  __int64 (__fastcall *v13)(); // rax
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  _QWORD v18[10]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int32 v19; // [rsp+C0h] [rbp+40h] BYREF
  int v20; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+D8h] [rbp+58h] BYREF

  v21 = a4;
  v4 = *(_QWORD *)(a2 + 8);
  memset(v18, 0, sizeof(v18));
  v20 = 0;
  v19 = 0;
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      if ( v8 != 1 )
        return (unsigned int)-1073741811;
      v10 = off_1C01D2AE8;
    }
    else
    {
      v10 = off_1C01D3368;
    }
  }
  else
  {
    v10 = off_1C01D2048;
  }
  v18[5] = 4LL;
  v18[4] = &v20;
  LODWORD(v18[2]) = 1;
  LODWORD(v18[3]) = 28;
  HIDWORD(v18[2]) = a3 != 2 ? 0x29 : 0;
  v18[0] = RawNlClientAddInterface;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v10)(v4, v18);
  if ( v9 >= 0 )
  {
    v13 = *v10;
    v20 = 1;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v13)(v4, v18);
    if ( v9 >= 0 )
    {
      memset(v18, 0, sizeof(v18));
      v18[5] = 4LL;
      v18[4] = &v21;
      LODWORD(v18[2]) = 1;
      LODWORD(v18[3]) = 29;
      HIDWORD(v18[2]) = a3 != 2 ? 0x29 : 0;
      v18[0] = RawNlClientAddInterface;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v10)(v4, v18);
      if ( v9 >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v16 = v21;
        if ( a3 == 2 )
          v16 = _byteswap_ulong(v21);
        v19 = v16;
        v18[5] = 4LL;
        LODWORD(v18[2]) = 1;
        LODWORD(v18[3]) = 31;
        v18[4] = &v19;
        HIDWORD(v18[2]) = a3 != 2 ? 0x29 : 0;
        v18[0] = RawNlClientAddInterface;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))*v10)(v4, v18);
        if ( v9 >= 0 )
          return (unsigned int)v9;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v15 = 17LL;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v15 = 16LL;
      }
      WPP_SF_dd(*((_QWORD *)v14 + 3), v15, &WPP_1c08f110bee5350405043ac6250819a9_Traceguids, v21, v9);
      return (unsigned int)v9;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v12 = 15;
      goto LABEL_13;
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v12 = 14;
LABEL_13:
      WPP_SF_D(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_1c08f110bee5350405043ac6250819a9_Traceguids, v9);
    }
  }
  return (unsigned int)v9;
}
