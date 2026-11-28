/*
 * XREFs of sub_1800E3834 @ 0x1800E3834
 * Callers:
 *     TestQueryData @ 0x180078900 (TestQueryData.c)
 *     sub_1800BBCA0 @ 0x1800BBCA0 (sub_1800BBCA0.c)
 * Callees:
 *     sub_1800682A8 @ 0x1800682A8 (sub_1800682A8.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E074C @ 0x1800E074C (sub_1800E074C.c)
 *     sub_1800E3A58 @ 0x1800E3A58 (sub_1800E3A58.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 */

__int64 __fastcall sub_1800E3834(_RTL_SRWLOCK *a1, __int64 a2, int a3, int a4, __int64 a5)
{
  int v9; // ecx
  unsigned int v10; // ebp
  _RTL_SRWLOCK *v11; // rcx
  _RTL_SRWLOCK *v13[3]; // [rsp+30h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v14; // [rsp+58h] [rbp+10h] BYREF

  if ( (a3 & 6) == 0 )
    return sub_1800E3A58((_DWORD)a1, a2, a3, a4, a5);
  sub_18006D300(a1, v13);
  v10 = sub_1800E3A58(v9, a2, a3, a4, a5);
  if ( (unsigned __int8)sub_1800E5418(&unk_180384538) )
  {
    if ( (a3 & 8) != 0 )
    {
      v11 = *(_RTL_SRWLOCK **)(a2 + 80);
      *(_QWORD *)(a2 + 80) = 0LL;
      v14 = v11;
      sub_1800682A8(&v14, 0LL);
      sub_180068324(&v14);
    }
  }
  sub_1800E074C((__int64)a1, (_DWORD *)a2);
  sub_180068324(v13);
  return v10;
}
