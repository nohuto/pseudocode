/*
 * XREFs of ?RmpQoSSetForHost@@YAJPEAU_RM_QOS_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?RmpQoSEnableDisableForHost@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall RmpQoSSetForHost(struct _RM_QOS_CONTEXT *a1, _RTL_SRWLOCK *a2, int a3)
{
  __int64 v5; // rbx
  _QWORD *Ptr; // rax
  PVOID v7; // rbx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v13[36]; // [rsp+40h] [rbp-88h] BYREF
  int v14; // [rsp+64h] [rbp-64h]
  __int64 v15; // [rsp+90h] [rbp-38h]
  int v16; // [rsp+D8h] [rbp+10h] BYREF
  bool v17; // [rsp+E0h] [rbp+18h] BYREF
  PVOID v18; // [rsp+E8h] [rbp+20h] BYREF

  if ( a3 )
  {
    v5 = *((unsigned __int8 *)a1 + 32);
  }
  else
  {
    v5 = 0LL;
  }
  memset_0(v13, 0, 0x60uLL);
  Ptr = a2[6].Ptr;
  v15 = v5;
  v7 = a2[4].Ptr;
  v14 = 1;
  v8 = (*(__int64 (__fastcall **)(_RTL_SRWLOCK *, _QWORD, _RTL_SRWLOCK *, _QWORD, PVOID, int, _BYTE *))(Ptr[5] + 136LL))(
         a2 + 69,
         HIDWORD(a2[77].Ptr),
         a2 + 11,
         LODWORD(a2[78].Ptr),
         v7,
         LOBYTE(a2[82].Ptr) != 0 ? 4 : 0,
         v13);
  HampHostAcquireLockExclusiveEx(a2 + 8, 0);
  if ( v8 >= 0 )
  {
    BYTE4(a2[152].Ptr) ^= (BYTE4(a2[152].Ptr) ^ (4 * a3)) & 4;
    v8 = 0;
  }
  else if ( !a3 )
  {
    BYTE4(a2[152].Ptr) &= ~4u;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)&a2[8]);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 17LL) )
  {
    v18 = a2[4].Ptr;
    v16 = v8;
    v17 = a3 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v9,
      byte_1800C64C6,
      v10,
      v11,
      (__int64)&v16,
      (__int64)&v18,
      (__int64)&v17);
  }
  return (unsigned int)v8;
}
