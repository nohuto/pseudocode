/*
 * XREFs of ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 * Callers:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@66@Z
 *     ?Alloc@Runtime@CoreMessagingK@@CAJ_KW4PoolTag@2@PEAPEAX@Z
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 */

void __fastcall CoreMessagingK::ServerPorts::HandleConnectionRequest(
        struct CoreMessagingK::ServerPortInfo *a1,
        struct _PORT_MESSAGE *a2)
{
  BOOLEAN AcceptConnection; // di
  __int64 v3; // rbx
  int DoNotUseThisField_low; // r15d
  int v7; // r12d
  int v8; // eax
  void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  NTSTATUS v13; // r14d
  BOOLEAN v14[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+64h] [rbp-9Ch] BYREF
  const WCHAR *v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+B0h] [rbp-50h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  AcceptConnection = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v3 = 0LL;
  DoNotUseThisField_low = LODWORD(a2->DoNotUseThisField);
  v7 = *((_DWORD *)&a2->DoNotUseThisField + 2);
  if ( a2->u1.s1.DataLength == 24 )
  {
    v15 = 0LL;
    v8 = CoreMessagingK::Runtime::Alloc(0x20uLL, 0x49434D43u, &v15);
    if ( v8 < 0 || (v3 = v15, AcceptConnection = 1, *(_DWORD *)(v15 + 16) = 1, v8) )
    {
      AcceptConnection = 0;
    }
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  v9 = (void *)*((_QWORD *)a1 + 1);
  PortAttributes.Flags = 0x100000;
  PortAttributes.MaxMessageLength = 0xFFFFLL;
  v13 = ZwAlpcAcceptConnectPort(
          (PHANDLE)(v3 & -(__int64)(AcceptConnection != 0)),
          v9,
          0,
          &ObjectAttributes,
          &PortAttributes,
          (PVOID)(v3 & -(__int64)(AcceptConnection != 0)),
          a2,
          0LL,
          AcceptConnection);
  if ( v13 >= 0 && AcceptConnection )
  {
    *(_DWORD *)(v3 + 8) = DoNotUseThisField_low;
    *(_DWORD *)(v3 + 12) = v7;
    v10 = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v3 + 24) = v10;
    *((_QWORD *)a1 + 5) = v3;
  }
  else if ( v3 )
  {
    CoreMessagingK::ClientPortInfo::Release((CoreMessagingK::ClientPortInfo *)v3);
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v18 = (const WCHAR *)*((_QWORD *)a1 + 4);
    v19 = (__int64)a1 + 16;
    v16 = v7;
    v17 = DoNotUseThisField_low;
    LODWORD(v15) = v13;
    v14[0] = AcceptConnection;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_1C0258569,
      v11,
      v12,
      &v19,
      &v18,
      (__int64)v14,
      (__int64)&v15,
      (__int64)&v17,
      (__int64)&v16);
  }
}
