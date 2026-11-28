/*
 * XREFs of sub_1800862EC @ 0x1800862EC
 * Callers:
 *     sub_180086274 @ 0x180086274 (sub_180086274.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800FC14E @ 0x1800FC14E (sub_1800FC14E.c)
 *     sub_180144AB8 @ 0x180144AB8 (sub_180144AB8.c)
 *     sub_180144D68 @ 0x180144D68 (sub_180144D68.c)
 */

__int64 __fastcall sub_1800862EC(unsigned __int16 *a1, int a2, _WORD *a3, int a4, int a5)
{
  unsigned __int64 v5; // r15
  unsigned int v6; // esi
  _WORD *v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // r12
  __int64 v11; // r9
  int v12; // r14d
  unsigned __int16 v13; // r8
  __int16 v14; // cx
  unsigned __int16 v16; // ax
  unsigned int v17; // r8d
  __int16 v18; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 v19; // [rsp+78h] [rbp+20h] BYREF
  unsigned __int16 v20; // [rsp+7Ah] [rbp+22h]

  v5 = 0LL;
  v6 = 0;
  v8 = a3;
  v9 = a1;
  v10 = (unsigned __int64)&a1[a2];
  if ( a4 )
    v5 = (unsigned __int64)&a3[a4];
  if ( (unsigned __int64)a1 >= v10 )
    return v6;
  v11 = qword_180383658;
  v12 = a5 & 0x100000;
  while ( 1 )
  {
    v13 = *v9;
    if ( a5 )
    {
      if ( v12 )
        v16 = sub_180144AB8(v13);
      else
        v16 = sub_1800FC14E(v13);
      v13 = v16;
    }
    v14 = *(_WORD *)(v11
                   + 2LL
                   * ((v13 & 0xF)
                    + (unsigned int)*(unsigned __int16 *)(v11
                                                        + 2LL
                                                        * (((unsigned __int8)v13 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(v11
                                                                                             + 2
                                                                                             * ((unsigned __int64)v13 >> 8))))))
        + v13;
    v18 = v14;
    if ( !v12 && v13 == v14 && (unsigned __int16)(v13 - 12449) <= 0x5Du )
      break;
LABEL_9:
    if ( a4 )
    {
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_25;
      *v8++ = v18;
      v11 = qword_180383658;
    }
    ++v6;
    if ( (unsigned __int64)++v9 >= v10 )
      return v6;
  }
  if ( (unsigned int)sub_180144D68(2, (unsigned int)&v18, 1, (unsigned int)&v19, 2) != 2 )
  {
    v11 = qword_180383658;
    goto LABEL_9;
  }
  if ( !a4 )
  {
    v11 = qword_180383658;
    goto LABEL_23;
  }
  if ( (unsigned __int64)v8 < v5 )
  {
    v17 = v20;
    *v8++ = *(_WORD *)(qword_180383658
                     + 2LL
                     * ((v19 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_180383658
                                                          + 2LL
                                                          * (((unsigned __int8)v19 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_180383658
                                                                                               + 2
                                                                                               * ((unsigned __int64)v19 >> 8))))))
          + v19;
    v11 = qword_180383658;
    v18 = *(_WORD *)(qword_180383658
                   + 2LL
                   * ((v17 & 0xF)
                    + *(unsigned __int16 *)(qword_180383658
                                          + 2LL
                                          * (((unsigned __int8)v17 >> 4)
                                           + (unsigned int)*(unsigned __int16 *)(qword_180383658
                                                                               + 2 * ((unsigned __int64)v17 >> 8))))))
        + v17;
LABEL_23:
    ++v6;
    goto LABEL_9;
  }
LABEL_25:
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
