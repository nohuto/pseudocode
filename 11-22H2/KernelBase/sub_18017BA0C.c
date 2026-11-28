/*
 * XREFs of sub_18017BA0C @ 0x18017BA0C
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     sub_18000C3D0 @ 0x18000C3D0 (sub_18000C3D0.c)
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18017B960 @ 0x18017B960 (sub_18017B960.c)
 *     sub_18017C124 @ 0x18017C124 (sub_18017C124.c)
 */

__int64 __fastcall sub_18017BA0C(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  int v5; // r12d
  int v7; // r13d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int16 v12; // r9
  int v13; // r14d
  __int64 v14; // rcx
  __int64 QuadPart; // rax
  LARGE_INTEGER *p_SystemTime; // r8
  int v17; // edx
  int v18; // r9d
  __int64 *v19; // r8
  LARGE_INTEGER v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int128 v25; // [rsp+50h] [rbp-10h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 84);
  v7 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 168);
  v25 = 0LL;
  WORD1(v25) = 1;
  WORD3(v25) = 1;
  LOWORD(v25) = a3 + 1;
  if ( !(unsigned int)sub_18000C654(&v25, &v22) )
    return 0LL;
  v13 = sub_18017C124(a2, v10, v11, 0LL);
  v24 = v22 + 600000000LL * v13;
  if ( *(_WORD *)(a2 + 70) != v12 && *(_WORD *)(a2 + 154) != v12 )
  {
    LOWORD(v25) = a3;
    if ( (unsigned int)sub_18000C654(&v25, &CurrentTime)
      && (unsigned int)sub_18000C3D0((PTIME_FIELDS)(a2 + 68), (PTIME_FIELDS)(a2 + 152), &CurrentTime, &SystemTime, &v21) )
    {
      if ( a4 )
      {
        v14 = 600000000LL * v7 + SystemTime.QuadPart;
        SystemTime.QuadPart = v14;
        QuadPart = 600000000LL * v5 + v21.QuadPart;
        v21.QuadPart = QuadPart;
      }
      else
      {
        QuadPart = v21.QuadPart;
        v14 = SystemTime.QuadPart;
      }
      if ( *(_WORD *)(a2 + 70) == 1 && *(_WORD *)(a2 + 72) == 1 && !*(_WORD *)(a2 + 74) && !*(_WORD *)(a2 + 76) )
      {
        v14 &= -(__int64)(*(_WORD *)(a2 + 78) != 0);
        SystemTime.QuadPart = v14;
      }
      if ( *(_WORD *)(a2 + 154) == 1 && *(_WORD *)(a2 + 156) == 1 && !*(_WORD *)(a2 + 158) && !*(_WORD *)(a2 + 160) )
      {
        QuadPart &= -(__int64)(*(_WORD *)(a2 + 162) != 0);
        v21.QuadPart = QuadPart;
      }
      if ( QuadPart >= v14 )
      {
        sub_18017B960(a1, v7, &SystemTime, a4);
        p_SystemTime = &v21;
        v17 = v5;
      }
      else
      {
        sub_18017B960(a1, v5, &v21, a4);
        p_SystemTime = &SystemTime;
        v17 = v7;
      }
      sub_18017B960(a1, v17, p_SystemTime, a4);
      goto LABEL_23;
    }
    return 0LL;
  }
LABEL_23:
  if ( a4 )
  {
    v18 = a4;
    v19 = &v24;
  }
  else
  {
    v18 = 0;
    v19 = &v22;
  }
  sub_18017B960(a1, v13, v19, v18);
  return 1LL;
}
