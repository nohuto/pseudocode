/*
 * XREFs of ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z @ 0x1800DCD6C
 * Callers:
 *     ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x1800DCCC8 (-Write@-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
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
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  const unsigned __int8 *v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+4Ch] [rbp-2Ch]
  const void *v14; // [rsp+50h] [rbp-28h]
  unsigned int v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+5Ch] [rbp-1Ch]

  v7 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v16 = 0;
  v8 = *((_QWORD *)this + 3);
  UserData.Ptr = (ULONGLONG)v7;
  v14 = a4;
  v15 = a5;
  UserData.Size = *v7;
  v12 = *(unsigned __int16 *)a3;
  v11 = a3;
  UserData.Reserved = 2;
  v13 = 1;
  result = EventWriteTransfer(v8, a2, ActivityId, RelatedActivityId, (a5 != 0) + 2, &UserData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
