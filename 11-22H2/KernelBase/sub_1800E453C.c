/*
 * XREFs of sub_1800E453C @ 0x1800E453C
 * Callers:
 *     sub_1800E4498 @ 0x1800E4498 (sub_1800E4498.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

signed int __fastcall sub_1800E453C(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId)
{
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  signed int result; // eax
  unsigned __int16 *UserData; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int16 *v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Ch]
  __int64 v16; // [rsp+50h] [rbp-28h]
  int v17; // [rsp+58h] [rbp-20h]
  int v18; // [rsp+5Ch] [rbp-1Ch]

  v7 = *(unsigned __int16 **)(a1 + 32);
  v18 = 0;
  v8 = *(_QWORD *)(a1 + 24);
  UserData = v7;
  v16 = a4;
  v17 = a5;
  v11 = *v7;
  v14 = *a3;
  v13 = a3;
  v12 = 2;
  v15 = 1;
  result = EventWriteTransfer_0(v8, a2, ActivityId, RelatedActivityId, (a5 != 0) + 2, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
