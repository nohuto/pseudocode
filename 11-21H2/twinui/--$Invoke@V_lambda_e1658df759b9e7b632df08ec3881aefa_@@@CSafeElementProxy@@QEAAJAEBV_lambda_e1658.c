/*
 * XREFs of ??$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@@Z @ 0x18038DC90
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038FE80 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@PEAX@Z @ 0x18038E08C (--$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ @ 0x18038E720 (--1-$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_e1658df759b9e7b632df08ec3881aefa_>(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  HANDLE Event; // rax
  void *v8; // rdi
  void **v10; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  _DWORD v14[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  void ***v18; // [rsp+60h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v13 = 0LL;
      v10 = &CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::`vftable';
      v11 = v5;
      v12 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v6 = *(_QWORD *)(a1 + 24);
      v17 = 0;
      v16 = 0;
      v15 = v6;
      v18 = &v10;
      v14[0] = 32;
      v14[1] = 33792;
      v4 = (unsigned int)DUserSendEvent(v14, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::~InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>(&v10);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8 = Event;
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync<_lambda_e1658df759b9e7b632df08ec3881aefa_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v8, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
