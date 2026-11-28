/*
 * XREFs of sub_1800EE760 @ 0x1800EE760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 */

void __fastcall sub_1800EE760(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_SRWLOCK *v8; // [rsp+58h] [rbp+10h] BYREF

  sub_18006D300(&stru_180383DB0, &v8);
  if ( qword_180383760 )
  {
    if ( !a1 )
    {
      v2 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)qword_180383760);
      if ( v2 >= 0 )
      {
        qword_180383760 = 0LL;
        goto LABEL_10;
      }
      v3 = 66;
      goto LABEL_8;
    }
  }
  else if ( a1 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           &qword_180383760,
           (WNF_STATE_NAME)0x41C61A2BA3BC0875LL,
           0xFFFFFFFF,
           sub_1800EEB80,
           (PVOID)((unsigned __int64)qword_180383760 & v4),
           (PCWNF_TYPE_ID)((unsigned __int64)qword_180383760 & v5),
           (unsigned int)qword_180383760 & v6,
           1u);
    if ( v2 < 0 )
    {
      v3 = 61;
LABEL_8:
      sub_180015C60((int)retaddr, v3, (int)"mincore\\featuretuning\\lib\\fc_api.cpp", v2);
    }
  }
LABEL_10:
  sub_180068324(&v8);
}
