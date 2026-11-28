/*
 * XREFs of ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z @ 0x18020C234
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

signed int __fastcall tld::Provider::Write(
        tld::Provider *this,
        const struct _EVENT_DESCRIPTOR *a2,
        const unsigned __int8 *a3,
        const void *a4,
        unsigned int a5,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId)
{
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  signed int result; // eax
  unsigned __int16 *UserData; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+3Ch] [rbp-3Ch]
  const unsigned __int8 *v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Ch]
  const void *v16; // [rsp+50h] [rbp-28h]
  unsigned int v17; // [rsp+58h] [rbp-20h]
  int v18; // [rsp+5Ch] [rbp-1Ch]

  v7 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v18 = 0;
  v8 = *((_QWORD *)this + 3);
  UserData = v7;
  v16 = a4;
  v17 = a5;
  v11 = *v7;
  v14 = *(unsigned __int16 *)a3;
  v13 = a3;
  v12 = 2;
  v15 = 1;
  result = EventWriteTransfer(v8, a2, ActivityId, RelatedActivityId, (a5 != 0) + 2, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
