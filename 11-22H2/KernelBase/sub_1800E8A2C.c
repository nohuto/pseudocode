/*
 * XREFs of sub_1800E8A2C @ 0x1800E8A2C
 * Callers:
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800EA7D8 @ 0x1800EA7D8 (sub_1800EA7D8.c)
 *     sub_1800EACD8 @ 0x1800EACD8 (sub_1800EACD8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800E8A2C(__int64 a1, __int64 a2, ULONG a3, void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***CallbackContext)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v7; // r8d
  unsigned int v8; // ebx
  NTSTATUS v9; // ebx
  char *v11; // [rsp+40h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v13; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 BufferSize; // [rsp+80h] [rbp+20h] BYREF
  ULONG ChangeStamp; // [rsp+90h] [rbp+30h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  BufferSize = 0LL;
  sub_18000EB5C(136LL, &BufferSize);
  if ( !BufferSize || (CallbackContext = (void (__fastcall ***)(void *, __int64))sub_1800EA7D8(BufferSize, a2)) == 0LL )
  {
    v8 = -2147024882;
    sub_180013598((int)retaddr, 945, (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h", -2147024882);
    return v8;
  }
  v7 = ChangeStamp;
  if ( ChangeStamp != -1 )
    goto LABEL_9;
  LODWORD(BufferSize) = 0;
  v8 = NtQueryWnfStateData(&stru_1802CA080, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -805306333 )
  {
    v7 = ChangeStamp;
LABEL_9:
    SubscriptionHandle = 0LL;
    v11 = (char *)(CallbackContext + 1);
    v13 = 1;
    v9 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           (WNF_STATE_NAME)0x41C61A2BA3BC2875LL,
           v7,
           (PWNF_USER_CALLBACK)sub_1800E7850,
           CallbackContext,
           0LL,
           0,
           0);
    sub_1800EACD8(&v11);
    if ( v9 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v8 = sub_1800FD3C0(retaddr, 967LL, "onecore\\internal\\sdk\\inc\\wil\\resource.h", (unsigned int)v9);
    goto LABEL_7;
  }
  sub_180013598((int)retaddr, 952, (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h", v8);
LABEL_7:
  (**CallbackContext)(CallbackContext, 1LL);
  return v8;
}
