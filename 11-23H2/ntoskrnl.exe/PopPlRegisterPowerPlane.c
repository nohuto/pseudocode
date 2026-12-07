/*
 * XREFs of PopPlRegisterPowerPlane
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 *     PopPepIterateDeviceList
 *     PopPlInitPowerPlane
 *     PopPlTraceLogPowerPlane
 */

__int64 __fastcall PopPlRegisterPowerPlane(__int64 a1, __int64 a2, __int64 a3)
{
  int inited; // edi
  __int64 v5; // r9
  UNICODE_STRING *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-49h]
  int v13; // [rsp+28h] [rbp-41h]
  __int16 v14; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING *v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING *v17; // [rsp+58h] [rbp-11h]
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-9h] BYREF
  __int16 *v19; // [rsp+80h] [rbp+17h]
  int v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+8Ch] [rbp+23h]
  UNICODE_STRING **v22; // [rsp+90h] [rbp+27h]
  int v23; // [rsp+98h] [rbp+2Fh]
  int v24; // [rsp+9Ch] [rbp+33h]

  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
  if ( PopPowerPlane )
  {
    inited = -1073741768;
  }
  else if ( *(_DWORD *)(a1 + 4) )
  {
    inited = -1073741735;
  }
  else if ( *(_QWORD *)(a1 + 16) )
  {
    inited = PopPlInitPowerPlane((unsigned int *)(a1 + 24), a1, a2 + a1, &v15);
    if ( inited >= 0 )
    {
      v6 = v15;
      v15[2] = *(UNICODE_STRING *)(a1 + 8);
      v17 = v6;
      PopPepIterateDeviceList(
        0LL,
        (unsigned __int8 (__fastcall *)(__int64 *, __int64))PopPlActivateDeviceIterator,
        0LL,
        v5,
        1,
        0,
        (__int64)&v16);
      PopPepIterateDeviceList(
        (void (__fastcall *)(__int64))PopPlCommitPowerPlaneRegistration,
        (unsigned __int8 (__fastcall *)(__int64 *, __int64))PopPlRegisterDeviceIterator,
        (void (__fastcall *)(void (__fastcall *)(__int64), __int64))PopPlPublishInitialPowerDraw,
        v7,
        0,
        0,
        (__int64)&v16);
      PopPlTraceLogPowerPlane(&v6->Length, v8, v9);
      PopPepIterateDeviceList(
        0LL,
        (unsigned __int8 (__fastcall *)(__int64 *, __int64))PopPlIdleDeviceIterator,
        0LL,
        v10,
        0,
        1,
        (__int64)&v16);
    }
  }
  else
  {
    inited = -1073741811;
  }
  if ( (unsigned int)dword_140C03950 > 5 )
  {
    v21 = 0;
    v24 = 0;
    v19 = &v14;
    v23 = 4;
    v22 = &v15;
    v14 = 1;
    v20 = 2;
    LODWORD(v15) = inited;
    tlgWriteEx_EtwWriteEx((__int64)&dword_140C03950, (unsigned __int8 *)&byte_14003260B, a3, 1u, v12, v13, 4u, &v18);
  }
  return (unsigned int)inited;
}
