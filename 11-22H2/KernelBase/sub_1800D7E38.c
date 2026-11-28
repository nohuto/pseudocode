/*
 * XREFs of sub_1800D7E38 @ 0x1800D7E38
 * Callers:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     CreateMutexExW @ 0x180044CD0 (CreateMutexExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 */

__int64 *__fastcall sub_1800D7E38(__int64 *a1)
{
  HANDLE Mutex; // rax
  __int64 v3; // r8
  _QWORD *v4; // rax
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v6 = 0LL;
  Mutex = CreateMutexExW(0LL, L"Microsoft.Windows.Health.TestInProduction.RegistryStore.AggregateResults", 0, 0x1F0001u);
  sub_18004512C(a1, (__int64)Mutex);
  if ( *a1 )
  {
    v4 = sub_18004398C((HANDLE *)a1, &v7, v3, 0xFFFFFFFF);
    sub_180068138(&v6, v4);
    sub_180041AB4(&v7);
  }
  sub_180068138(a1 + 1, &v6);
  sub_180041AB4(&v6);
  sub_1800E5538(a1);
  return a1;
}
