/*
 * XREFs of sub_1C00190BC @ 0x1C00190BC
 * Callers:
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C001835C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C0018B2C @ 0x1C0018B2C (sub_1C0018B2C.c)
 *     sub_1C0018D50 @ 0x1C0018D50 (sub_1C0018D50.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 * Callees:
 *     sub_1C00190F8 @ 0x1C00190F8 (sub_1C00190F8.c)
 */

void __fastcall sub_1C00190BC(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER v5; // rbx
  LARGE_INTEGER v6; // rax
  LONGLONG v7; // rax
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v2 = a2;
    if ( !(unsigned __int8)sub_1C00190F8(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = v2;
      v5.QuadPart = v3.QuadPart + PerformanceFrequency.QuadPart * v2 / 1000;
      v6.QuadPart = -10000 * v4;
      while ( 1 )
      {
        Interval = v6;
        KeDelayExecutionThread(0, 0, &Interval);
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v8.QuadPart > v5.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v7 = (v5.QuadPart - v8.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v7 )
          v6.QuadPart = -10000 * v7;
        else
          v6.QuadPart = -10000LL;
      }
    }
  }
}
