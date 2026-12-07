/*
 * XREFs of RmgrSrv_RmAcquireResources
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?RmAcquireResources@ResourceManager@ExecutionModel@@QEAAJKPEAU_ResourceInfo@2@W4Enum@Priority@2@K_KPEAXKW44PendType@2@_NPEA_NPEAPEAUResourceHandle__@2@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall RmgrSrv_RmAcquireResources(
        RPC_BINDING_HANDLE ClientBinding,
        unsigned int a2,
        struct ExecutionModel::_ResourceInfo *a3,
        int a4,
        int a5,
        __int64 a6,
        void *a7,
        int a8,
        int a9,
        DWORD *a10,
        struct ExecutionModel::_ResourceInfo **a11)
{
  DWORD v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  HANDLE CurrentProcess; // rbx
  HANDLE v19; // rax
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  signed __int32 LastError; // eax
  unsigned __int8 v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v27; // [rsp+61h] [rbp-9Fh]
  BOOL v28; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+6Ch] [rbp-94h] BYREF
  int v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v33; // [rsp+78h] [rbp-88h] BYREF
  struct ExecutionModel::_ResourceInfo *v34; // [rsp+80h] [rbp-80h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE hSourceHandle; // [rsp+90h] [rbp-70h]
  _DWORD RpcCallAttributes[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[56]; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v39; // [rsp+E0h] [rbp-20h]

  v34 = a3;
  hSourceHandle = a7;
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  memset_0(v38, 0, 0x68uLL);
  RpcServerInqCallAttributesW(ClientBinding, RpcCallAttributes);
  TargetHandle = 0LL;
  v14 = v39;
  v26 = 0;
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 2LL) )
  {
    v31 = a8;
    v30 = a9;
    v32 = a4;
    v33 = a2;
    v28 = a5;
    v29 = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_1800BDE16,
      v16,
      v17,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30);
  }
  v27 = a5 == v14;
  CurrentProcess = GetCurrentProcess();
  v19 = GetCurrentProcess();
  if ( DuplicateHandle(v19, hSourceHandle, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    v21 = ExecutionModel::ResourceManager::RmAcquireResources(
            v20,
            a2,
            v34,
            a4,
            a5,
            a6,
            (__int64)TargetHandle,
            a8,
            a9,
            v27,
            &v26,
            a11);
    if ( v21 >= 0 )
    {
      *a10 = v26 != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    v21 = LastError;
    if ( LastError > 0 )
    {
      v21 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 2LL) )
  {
    v29 = *a10;
    v34 = *a11;
    v28 = v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1800DB1E0,
      byte_1800BDDC2,
      v22,
      v23,
      (__int64)&v28,
      (__int64)&v34,
      (__int64)&v29);
  }
  return (unsigned int)v21;
}
