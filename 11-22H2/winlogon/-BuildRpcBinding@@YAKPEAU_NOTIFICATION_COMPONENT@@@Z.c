/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140019B00
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x14007EBB4 (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(_QWORD *lpWideCharStr)
{
  int v1; // esi
  RPC_BINDING_HANDLE *v2; // r14
  RPC_BINDING_HANDLE *v3; // r15
  CHAR *v5; // rbx
  UUID *v6; // rdi
  char v7; // al
  int v8; // ecx
  unsigned __int32 Pointer; // ebx
  CLIENT_CALL_RETURN v10; // rax
  CUser *v11; // rcx
  __int64 v12; // rdx
  _DWORD v13[3]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v14; // [rsp+7Ch] [rbp-ECh]
  __int64 v15; // [rsp+88h] [rbp-E0h]
  PSID v16; // [rsp+90h] [rbp-D8h]
  int v17; // [rsp+98h] [rbp-D0h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+A0h] [rbp-C8h] BYREF
  CLIENT_CALL_RETURN v19; // [rsp+C8h] [rbp-A0h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+D0h] [rbp-98h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+108h] [rbp-60h] BYREF
  UUID v22; // [rsp+118h] [rbp-50h] BYREF
  CHAR MultiByteStr[24]; // [rsp+128h] [rbp-40h] BYREF

  v1 = 0;
  *(_QWORD *)&Template.Version = 1LL;
  Template.ProtocolSequence = 3;
  memset(&Template.NetworkAddress, 0, 40);
  v13[0] = 4;
  v13[1] = 1;
  v13[2] = 1;
  v14 = 3LL;
  v15 = 0LL;
  v16 = g_pSidSystem;
  v17 = 0;
  Security.Version = 1;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v13;
  *(_QWORD *)&Options.Version = 1LL;
  *(_QWORD *)&Options.ComTimeout = 5LL;
  v2 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  v3 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  if ( lpWideCharStr[70] )
    return 0LL;
  if ( !WideCharToMultiByte(0, 0x400u, (LPCWCH)lpWideCharStr, -1, MultiByteStr, 17, 0LL, 0LL) )
    return 1610LL;
  v5 = MultiByteStr;
  v6 = &v22;
  v22 = 0LL;
  while ( *v5 )
  {
    if ( __isascii((unsigned __int8)*v5) && isupper((unsigned __int8)*v5) )
    {
      v8 = (unsigned __int8)*v5++;
      v7 = _tolower(v8);
    }
    else
    {
      v7 = *v5++;
    }
    LOBYTE(v6->Data1) = v7;
    v6 = (UUID *)((char *)v6 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v22;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, v2);
  if ( Pointer )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_27;
    }
    v12 = 93LL;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *v2, &unk_1400B30C0);
    if ( Pointer )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v12 = 94LL;
    }
    else
    {
      v1 = 1;
      v10.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B3020, 0, 0LL, *v2).Pointer;
      Pointer = (unsigned __int32)v10.Pointer;
      v19.Pointer = v10.Pointer;
      v11 = WPP_GLOBAL_Control;
      if ( !LODWORD(v10.Pointer)
        || WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v12 = 96LL;
    }
  }
  WPP_SF_l(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
LABEL_27:
  if ( Pointer && *v2 )
  {
    if ( v1 )
      RpcBindingUnbind(*v2);
    RpcBindingFree(v3);
  }
  return Pointer;
}
