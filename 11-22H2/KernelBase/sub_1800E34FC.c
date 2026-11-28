/*
 * XREFs of sub_1800E34FC @ 0x1800E34FC
 * Callers:
 *     TestOpen @ 0x180085760 (TestOpen.c)
 *     sub_1800BBCA0 @ 0x1800BBCA0 (sub_1800BBCA0.c)
 * Callees:
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800E34FC(_RTL_SRWLOCK *a1, int a2, int a3, _QWORD *a4, __int64 a5)
{
  char *Ptr; // rcx
  __int64 v10; // r10
  char *v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rcx
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v18[2]; // [rsp+28h] [rbp-10h] BYREF
  _RTL_SRWLOCK *v19; // [rsp+40h] [rbp+8h] BYREF

  sub_18006D300(a1, v18);
  Ptr = (char *)a1[1].Ptr;
  v10 = 0LL;
  v11 = &Ptr[8 * (__int64)a1[3].Ptr];
  while ( Ptr != v11 )
  {
    v12 = *(_QWORD *)Ptr;
    if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == a2 )
    {
      if ( a4 )
      {
        if ( *(_QWORD *)(v12 + 12) == *a4 && *(_QWORD *)(v12 + 20) == a4[1] )
          goto LABEL_15;
      }
      else if ( (!v10 || *(_QWORD *)(v10 + 32) < *(_QWORD *)(v12 + 32))
             && ((a3 & 2) == 0 || (*(_DWORD *)(v12 + 60) & 0x100) == 0) )
      {
        v10 = *(_QWORD *)Ptr;
      }
    }
    Ptr += 8;
  }
  v12 = v10;
LABEL_15:
  if ( !v12 || (*(_DWORD *)(v12 + 60) & 0x100) != 0 )
  {
    v12 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v12;
    v13 = a5;
    if ( (a3 & 1) != 0 )
    {
      sub_18006D300((_RTL_SRWLOCK *)(v12 + 72), &v19);
      v14 = (__int64 *)sub_1800E59E8(&P, *(_QWORD *)(v12 + 48), *(unsigned int *)(v12 + 40), v12 + 60);
      v15 = *v14;
      *v14 = 0LL;
      *(_QWORD *)(v13 + 24) = v15;
      if ( P )
        sub_1800E7764(P);
      *(_DWORD *)(v13 + 16) = *(_DWORD *)(v12 + 56);
      sub_180068278((_QWORD *)(v12 + 80), &v19);
      sub_180068324(&v19);
    }
    *(_OWORD *)v13 = *(_OWORD *)(v12 + 12);
    *(_DWORD *)(v13 + 20) = *(_DWORD *)(v12 + 60);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(v12 + 32);
    *(_DWORD *)(v13 + 40) = *(_DWORD *)(v12 + 64);
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538) && (a3 & 0x200000) != 0 )
      *(_DWORD *)(v13 + 44) = *(_DWORD *)(v12 + 40);
  }
  sub_180068324(v18);
  return v12;
}
